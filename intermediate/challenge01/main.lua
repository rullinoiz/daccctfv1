local flag = "{{flag}}"
local hint1 = "Looks like you're on the right track but you're seeing this message so maybe not"
local message1 = "Nice try, but that ain't it"

local allowed = {
    assert = assert,
    error = error,
    ipairs = ipairs,
    next = next,
    pairs = pairs,
    pcall = pcall,
    tonumber = tonumber,
    tostring = tostring,
    type = type,
    print = print,
    math = math,
    string = string,
    table = table,
    getmetatable = getmetatable,
    debug = debug,
    validateKey = function(k)
	local m = hint1 --to troll
	if k == flag then
	    print("Yeah that works ig")
	else
	    print(message1)
	end
    end
}

local function printtable(t)
    if type(t)=="string" then
	print(t)
	return
    end
    for i,v in pairs(t) do print(i,v) end
end

local function createEnvironment()
    local env = {}
    for i,v in pairs(allowed) do
	env[i] = v
    end
    return setmetatable(env, {__index = function(_, k) if k=="flag" then return message1 else return nil end end})
end

local code = arg[1]

if not code then
    print("Usage: "..arg[0].." [code]")
    print()
    print("DACCCTFv1 Intermediate Challenge01: Escape Room")
    print("You are given a compiled Lua program that runs code in a sandbox. Can you exploit the included functions to find the flag?")
    print()
    print("The sandbox provides these builtin Lua functions and tables:")
    for k,_ in pairs(allowed) do
	print("- " .. k)
    end
    return
end

local fn = load(code, "sandbox", nil, createEnvironment())

if not fn then
    print("Syntax error")
    os.exit(1)
end

local ok, err = pcall(fn)
if not ok then print("Runtime error:", err) end
