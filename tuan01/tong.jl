function main()
    input_data = parse.(Int, split(read(stdin, String)))
    if isempty(input_data)
        return
    end
    n = input_data[1]
    a = input_data[2:n+1]

    total_sum = sum(a)
    max_val = maximum(a)

    write(stdout, "$total_sum $max_val\n")
end
main()