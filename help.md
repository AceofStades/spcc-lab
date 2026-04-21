  1. Lexical Analyzer (exp1_lexical_analyzer.c)
   - Logic: Iterates over a string character by character. Checks for alphanumeric substrings to classify
     as keywords, constants, or identifiers, and single symbols as operators or separators.
   - Run: gcc exp1_lexical_analyzer.c && ./a.out

  2. Left Recursion Elimination (exp2_left_recursion.c)
   - Logic: Takes a string in the format A->Aα|β (like E->E+T|T), checks if the 1st and 4th characters
     match (left recursion present), and strings apart α and β to build the new productions A -> βA' and
     A' -> αA' | ε.
   - Run: gcc exp2_left_recursion.c && ./a.out

  3. SR Parser (exp3_sr_parser.c)
   - Logic: Shift-Reduce parser implementation using arrays for stack and input. Supports grammar E->E+E
     | E*E | id. It keeps shifting input symbols onto the stack and repeatedly checks if a reduction can
     be made.
   - Run: gcc exp3_sr_parser.c && ./a.out

  4. LEX and YACC - Identifier (exp4_identifier.l, exp4_identifier.y)
   - Logic: Uses a regular expression [a-zA-Z_][a-zA-Z0-9_]* in Lex to match valid variable names. Yacc
     checks if an ID token is followed by a newline.
   - Run:

   1   yacc -d exp4_identifier.y
   2   lex exp4_identifier.l
   3   gcc lex.yy.c y.tab.c -ll
   4   ./a.out

  5. LEX and YACC - Integer/Float (exp5_number.l, exp5_number.y)
   - Logic: Lex matches numbers using [0-9]+ (integer) and [0-9]+\.[0-9]+ (float) and returns respective
     tokens. Yacc validates which token was sent and prints.
   - Run:

   1   yacc -d exp5_number.y
   2   lex exp5_number.l
   3   gcc lex.yy.c y.tab.c -ll
   4   ./a.out

  6. Word Count without Built-in Functions (exp6_word_count.c)
   - Logic: Iterates over characters in a string. A word is counted whenever a space, newline, or tab is
     encountered (and the previous character was NOT a space/tab).
   - Run: gcc exp6_word_count.c && ./a.out

  7. Pass I of Two-Pass Assembler (exp7_pass1_assembler.c & input.txt)
   - Logic: Reads a sample assembly file (input.txt). Prints out the "Symbol Table" by tracking the
     Location Counter (LC), starting from the address given by START and incrementing by 1 for each line.
   - Run: gcc exp7_pass1_assembler.c && ./a.out

  8. LEX and YACC - Simple Calculator (exp8_calc.l, exp8_calc.y)
   - Logic: Standard calculator. Lex translates digits to NUM tokens and converts them via atoi. Yacc
     processes mathematical equations using standard grammar operations E -> E + E, etc.
   - Run:

   1   yacc -d exp8_calc.y
   2   lex exp8_calc.l
   3   gcc lex.yy.c y.tab.c -ll
   4   ./a.out

  All files are present in your current spcc-lab directory. Let me know if you would like me to explain
  any of the code snippets further!
