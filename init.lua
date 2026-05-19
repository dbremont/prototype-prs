require("timestamped_notes").setup()

-------------------------------------------------------------------------------
--
-- plugin configuration
--
-------------------------------------------------------------------------------
-- first, grab the manager
-- https://github.com/folke/lazy.nvim
local lazypath = vim.fn.stdpath("data") .. "/lazy/lazy.nvim"
if not vim.loop.fs_stat(lazypath) then
	vim.fn.system({
		"git",
		"clone",
		"--filter=blob:none",
		"https://github.com/folke/lazy.nvim.git",
		"--branch=stable", -- latest stable release
		lazypath,
	})
end

vim.opt.rtp:prepend(lazypath)

require("lazy").setup({
	{
		'neovim/nvim-lspconfig',
		config = function()
			require("lspconfig").bashls.setup({})
		end
	},
	{
		"hrsh7th/nvim-cmp",
		-- load cmp on InsertEnter
		event = "InsertEnter",
		-- these dependencies will only be loaded when cmp loads
		-- dependencies are always lazy-loaded unless specified otherwise
		dependencies = {
			'neovim/nvim-lspconfig',
			"hrsh7th/cmp-nvim-lsp",
			"hrsh7th/cmp-buffer",
			"hrsh7th/cmp-path",
		},
		config = function()
			local cmp = require("cmp")
			cmp.setup({
				mapping = {
					["<C-Space>"] = cmp.mapping.complete(),
					["<CR>"] = cmp.mapping.confirm({ select = true }),
				},
				sources = {
					{ name = "nvim_lsp" },
					{ name = "buffer" },
					{ name = "path" },
				},
			})
		end
	}
})


-------------------------------------------------------------------------------
-- FILETYPE: PRS
-------------------------------------------------------------------------------
vim.filetype.add({
	extension = {
		prs = "prs",
	},
})

-------------------------------------------------------------------------------
-- TREE-SITTER (MANUAL, NO PLUGIN)
-------------------------------------------------------------------------------

-- 1. Load compiled parser
local prs_so = "/home/dbremont/Code/prs/prs.so"

vim.treesitter.language.add("prs", {
	path = prs_so,
})

-- 2. Start Tree-sitter automatically for PRS buffers
vim.api.nvim_create_autocmd("FileType", {
	pattern = "prs",
	callback = function(args)
		vim.treesitter.start(args.buf, "prs")
	end,
})

-------------------------------------------------------------------------------
-- HIGHLIGHT QUERY LOADING (MANUAL)
-------------------------------------------------------------------------------

local function load_prs_highlights()
	local query_path = "/home/dbremont/Code/prs/queries/prs/highlights.scm"
	local ok, query = pcall(vim.fn.readfile, query_path)

	if not ok then
		vim.notify("PRS highlights.scm not found", vim.log.levels.ERROR)
		return
	end

	vim.treesitter.query.set("prs", "highlights", table.concat(query, "\n"))
end

load_prs_highlights()
