(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.permutations*)

(*jclass OrderedIntArrayPermutationUtil extends Object*)
TYPE
  OrderedIntArrayPermutationUtil* = POINTER TO OrderedIntArrayPermutationUtilDesc;
  OrderedIntArrayPermutationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TOTAL_ITERATIONS_TABLE*: Object;
    f_FINISHED*: Object;
  END;
VAR
  OrderedIntArrayPermutationUtil__sinit: BOOLEAN;
  OrderedIntArrayPermutationUtil__sv_instance*: Object;
PROCEDURE OrderedIntArrayPermutationUtil__sget_instance*(): Object; BEGIN OrderedIntArrayPermutationUtil__clinit(); RETURN OrderedIntArrayPermutationUtil__sv_instance END OrderedIntArrayPermutationUtil__sget_instance;
PROCEDURE OrderedIntArrayPermutationUtil__sset_instance*(v: Object): Object; BEGIN OrderedIntArrayPermutationUtil__clinit(); OrderedIntArrayPermutationUtil__sv_instance := v; RETURN v END OrderedIntArrayPermutationUtil__sset_instance;
PROCEDURE OrderedIntArrayPermutationUtil__clinit*();
BEGIN
    IF OrderedIntArrayPermutationUtil__sinit THEN RETURN END;
    OrderedIntArrayPermutationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrderedIntArrayPermutationUtil__sv_instance := OrderedIntArrayPermutationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderedIntArrayPermutationUtil__clinit;
PROCEDURE OrderedIntArrayPermutationUtil__initFields*(this: OrderedIntArrayPermutationUtil);
BEGIN
    this.f_TOTAL_ITERATIONS_TABLE := jr_str("Total Iterations: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FINISHED := jr_strx("\nFINISHED");
    IF jr_exc # NIL THEN RETURN END;
END OrderedIntArrayPermutationUtil__initFields;
PROCEDURE OrderedIntArrayPermutationUtil__s_getInstance_0__p*(): Object;
BEGIN
    OrderedIntArrayPermutationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OrderedIntArrayPermutationUtil__sget_instance();
    RETURN NIL;
END OrderedIntArrayPermutationUtil__s_getInstance_0__p;
PROCEDURE OrderedIntArrayPermutationUtil__init_0__p*(this: OrderedIntArrayPermutationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderedIntArrayPermutationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderedIntArrayPermutationUtil__init_0__p;
PROCEDURE OrderedIntArrayPermutationUtil__new_0__p*(): Object;
  VAR this: OrderedIntArrayPermutationUtil;
BEGIN
    OrderedIntArrayPermutationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderedIntArrayPermutationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderedIntArrayPermutationUtil__new_0__p;
PROCEDURE (VAR this: OrderedIntArrayPermutationUtilDesc) m_getNext_1__pAI_rV*(l_data: JIntArray), EXTENSIBLE;
  VAR
    l_length: INTEGER;
    l_i: INTEGER;
    l_j: INTEGER;
BEGIN
        l_length := jr_alen(l_data);
        IF jr_exc # NIL THEN RETURN END;
        l_i := (l_length - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_data.a[(l_i - 1)] >= l_data.a[l_i]) DO
            IF jr_exc # NIL THEN RETURN END;
            l_i := (l_i - 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_j := l_length;
        WHILE (l_data.a[(l_j - 1)] <= l_data.a[(l_i - 1)]) DO
            IF jr_exc # NIL THEN RETURN END;
            l_j := (l_j - 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        OrderedIntArrayPermutationUtil__u_swap_3__hAIII(this.jself, l_data, (l_i - 1), (l_j - 1));
        IF jr_exc # NIL THEN RETURN END;
        l_i := l_i + 1;
        l_j := l_length;
        WHILE (l_i < l_j) DO
            IF jr_exc # NIL THEN RETURN END;
            OrderedIntArrayPermutationUtil__u_swap_3__hAIII(this.jself, l_data, (l_i - 1), (l_j - 1));
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
            l_j := l_j - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_getNext_1__pAI_rV;
PROCEDURE (VAR this: OrderedIntArrayPermutationUtilDesc) m_swap_3__pAIII_rV*(l_data: JIntArray; l_a: INTEGER; l_b: INTEGER), EXTENSIBLE;
  VAR
    l_temp: INTEGER;
BEGIN
        l_temp := l_data.a[l_a];
        l_data.a[l_a] := l_data.a[l_b];
        l_data.a[l_b] := l_temp;
END m_swap_3__pAIII_rV;
PROCEDURE (VAR this: OrderedIntArrayPermutationUtilDesc) m_factorial_1__pI_rJ*(l_dataLength: INTEGER): LONGINT, EXTENSIBLE;
  VAR
    l_temp_j1: LONGINT;
    l_i: INTEGER;
BEGIN
        l_temp_j1 := 1;
        IF (l_dataLength > 1) THEN
            l_i := 1;
            WHILE (l_i <= l_dataLength) DO
                IF jr_exc # NIL THEN RETURN 0 END;
                l_temp_j1 := (l_temp_j1 * l_i);
                IF jr_exc # NIL THEN RETURN 0 END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_temp_j1;
    RETURN 0;
END m_factorial_1__pI_rJ;
PROCEDURE (VAR this: OrderedIntArrayPermutationUtilDesc) m_generate_2__pAIO_rV*(l_data: JIntArray; l_visitor: Object), EXTENSIBLE;
  VAR
    l_iterations: LONGINT;
    l_count: LONGINT;
BEGIN
        l_iterations := OrderedIntArrayPermutationUtil__u_factorial_1__hI(this.jself, jr_alen(l_data));
        IF jr_exc # NIL THEN RETURN END;
        jm_print_1__hT__cPrintStream(System__sget_out(), this.f_TOTAL_ITERATIONS_TABLE);
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hJ__cPrintStream(System__sget_out(), l_iterations);
        IF jr_exc # NIL THEN RETURN END;
        l_count := 0;
        WHILE (l_count < (l_iterations - 1)) DO
            IF jr_exc # NIL THEN RETURN END;
            OrderedIntArrayPermutationUtil__u_getNext_1__hAI(this.jself, l_data);
            IF jr_exc # NIL THEN RETURN END;
            jm_visit_1__hO__cVisitor(l_visitor, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_count := l_count + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), this.f_FINISHED);
        IF jr_exc # NIL THEN RETURN END;
END m_generate_2__pAIO_rV;
PROCEDURE OrderedIntArrayPermutationUtil__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_TOTAL: INTEGER;
    l_data: JIntArray;
    l_i: INTEGER;
    l_permutationVisitor: Object;
    l_ORIGINAL_DATA_LABEL: Object;
BEGIN
    OrderedIntArrayPermutationUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_TOTAL := 3;
        l_data := jr_newIntArray(l_TOTAL);
        IF jr_exc # NIL THEN RETURN END;
        l_i := 0;
        WHILE (l_i < l_TOTAL) DO
            IF jr_exc # NIL THEN RETURN END;
            l_data.a[l_i] := l_i;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_permutationVisitor := IntPermutationVisitor__new_1__hAI(l_data);
        IF jr_exc # NIL THEN RETURN END;
        l_ORIGINAL_DATA_LABEL := jr_str("Original Data: ");
        IF jr_exc # NIL THEN RETURN END;
        jm_print_1__hT__cPrintStream(System__sget_out(), l_ORIGINAL_DATA_LABEL);
        IF jr_exc # NIL THEN RETURN END;
        jm_print_2__hAIO__cIntPermutationVisitor(l_permutationVisitor, l_data, StringMaker__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_generate_2__hAIO__cOrderedIntArrayPermutationUtil(OrderedIntArrayPermutationUtil__s_getInstance_0__h(), l_data, l_permutationVisitor);
        IF jr_exc # NIL THEN RETURN END;
END OrderedIntArrayPermutationUtil__s_main_1__pAT;

