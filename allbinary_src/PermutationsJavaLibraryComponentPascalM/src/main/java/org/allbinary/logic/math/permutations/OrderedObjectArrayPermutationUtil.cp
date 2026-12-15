(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.permutations*)

(*jclass OrderedObjectArrayPermutationUtil extends Object*)
TYPE
  OrderedObjectArrayPermutationUtil* = POINTER TO OrderedObjectArrayPermutationUtilDesc;
  OrderedObjectArrayPermutationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TOTAL_ITERATIONS_TABLE*: Object;
    f_FINISHED*: Object;
  END;
VAR
  OrderedObjectArrayPermutationUtil__sinit: BOOLEAN;
  OrderedObjectArrayPermutationUtil__sv_instance*: Object;
PROCEDURE OrderedObjectArrayPermutationUtil__sget_instance*(): Object; BEGIN OrderedObjectArrayPermutationUtil__clinit(); RETURN OrderedObjectArrayPermutationUtil__sv_instance END OrderedObjectArrayPermutationUtil__sget_instance;
PROCEDURE OrderedObjectArrayPermutationUtil__sset_instance*(v: Object): Object; BEGIN OrderedObjectArrayPermutationUtil__clinit(); OrderedObjectArrayPermutationUtil__sv_instance := v; RETURN v END OrderedObjectArrayPermutationUtil__sset_instance;
PROCEDURE OrderedObjectArrayPermutationUtil__clinit*();
BEGIN
    IF OrderedObjectArrayPermutationUtil__sinit THEN RETURN END;
    OrderedObjectArrayPermutationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrderedObjectArrayPermutationUtil__sv_instance := OrderedObjectArrayPermutationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderedObjectArrayPermutationUtil__clinit;
PROCEDURE OrderedObjectArrayPermutationUtil__initFields*(this: OrderedObjectArrayPermutationUtil);
BEGIN
    this.f_TOTAL_ITERATIONS_TABLE := jr_str("Total Iterations: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FINISHED := jr_strx("\nFINISHED");
    IF jr_exc # NIL THEN RETURN END;
END OrderedObjectArrayPermutationUtil__initFields;
PROCEDURE OrderedObjectArrayPermutationUtil__s_getInstance_0__p*(): Object;
BEGIN
    OrderedObjectArrayPermutationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OrderedObjectArrayPermutationUtil__sget_instance();
    RETURN NIL;
END OrderedObjectArrayPermutationUtil__s_getInstance_0__p;
PROCEDURE OrderedObjectArrayPermutationUtil__init_0__p*(this: OrderedObjectArrayPermutationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderedObjectArrayPermutationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderedObjectArrayPermutationUtil__init_0__p;
PROCEDURE OrderedObjectArrayPermutationUtil__new_0__p*(): Object;
  VAR this: OrderedObjectArrayPermutationUtil;
BEGIN
    OrderedObjectArrayPermutationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderedObjectArrayPermutationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderedObjectArrayPermutationUtil__new_0__p;
PROCEDURE (VAR this: OrderedObjectArrayPermutationUtilDesc) m_getNext_1__pAO_rV*(l_data: JObjArray), EXTENSIBLE;
  VAR
    l_length: INTEGER;
    l_i: INTEGER;
    l_tsUtil: Object;
    l_j: INTEGER;
BEGIN
        l_length := jr_alen(l_data);
        IF jr_exc # NIL THEN RETURN END;
        l_i := (l_length - 1);
        IF jr_exc # NIL THEN RETURN END;
        l_tsUtil := TsUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jm_hashCode_1__hO__cTsUtil(l_tsUtil, l_data.a[(l_i - 1)]) >= jm_hashCode_1__hO__cTsUtil(l_tsUtil, l_data.a[l_i])) DO
            IF jr_exc # NIL THEN RETURN END;
            l_i := (l_i - 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_j := l_length;
        WHILE (jm_hashCode_1__hO__cTsUtil(l_tsUtil, l_data.a[(l_j - 1)]) <= jm_hashCode_1__hO__cTsUtil(l_tsUtil, l_data.a[(l_i - 1)])) DO
            IF jr_exc # NIL THEN RETURN END;
            l_j := (l_j - 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        OrderedObjectArrayPermutationUtil__u_swap_3__hAOII(this.jself, l_data, (l_i - 1), (l_j - 1));
        IF jr_exc # NIL THEN RETURN END;
        l_i := l_i + 1;
        l_j := l_length;
        WHILE (l_i < l_j) DO
            IF jr_exc # NIL THEN RETURN END;
            OrderedObjectArrayPermutationUtil__u_swap_3__hAOII(this.jself, l_data, (l_i - 1), (l_j - 1));
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
            l_j := l_j - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_getNext_1__pAO_rV;
PROCEDURE (VAR this: OrderedObjectArrayPermutationUtilDesc) m_swap_3__pAOII_rV*(l_data: JObjArray; l_a: INTEGER; l_b: INTEGER), EXTENSIBLE;
  VAR
    l_temp: Object;
BEGIN
        l_temp := l_data.a[l_a];
        l_data.a[l_a] := l_data.a[l_b];
        l_data.a[l_b] := l_temp;
END m_swap_3__pAOII_rV;
PROCEDURE (VAR this: OrderedObjectArrayPermutationUtilDesc) m_factorial_1__pI_rJ*(l_dataLength: INTEGER): LONGINT, EXTENSIBLE;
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
PROCEDURE (VAR this: OrderedObjectArrayPermutationUtilDesc) m_generate_2__pAOO_rV*(l_data: JObjArray; l_visitor: Object), EXTENSIBLE;
  VAR
    l_iterations: LONGINT;
    l_count: LONGINT;
BEGIN
        l_iterations := OrderedObjectArrayPermutationUtil__u_factorial_1__hI(this.jself, jr_alen(l_data));
        IF jr_exc # NIL THEN RETURN END;
        jm_print_1__hT__cPrintStream(System__sget_out(), this.f_TOTAL_ITERATIONS_TABLE);
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hJ__cPrintStream(System__sget_out(), l_iterations);
        IF jr_exc # NIL THEN RETURN END;
        l_count := 0;
        WHILE (l_count < (l_iterations - 1)) DO
            IF jr_exc # NIL THEN RETURN END;
            OrderedObjectArrayPermutationUtil__u_getNext_1__hAO(this.jself, l_data);
            IF jr_exc # NIL THEN RETURN END;
            jm_visit_1__hO__cVisitor(l_visitor, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_count := l_count + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), this.f_FINISHED);
        IF jr_exc # NIL THEN RETURN END;
END m_generate_2__pAOO_rV;
PROCEDURE OrderedObjectArrayPermutationUtil__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_TOTAL: INTEGER;
    l_data: JObjArray;
    l_i: INTEGER;
    l_permutationVisitor: Object;
    l_ORIGINAL_DATA_LABEL: Object;
BEGIN
    OrderedObjectArrayPermutationUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_TOTAL := 7;
        l_data := jr_newObjArray(l_TOTAL);
        IF jr_exc # NIL THEN RETURN END;
        l_i := 0;
        WHILE (l_i < l_TOTAL) DO
            IF jr_exc # NIL THEN RETURN END;
            l_data.a[l_i] := ComparableObject__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        Arrays__s_sort_1__hAO(l_data);
        IF jr_exc # NIL THEN RETURN END;
        l_permutationVisitor := ObjectPermutationVisitor__new_1__hAO(l_data);
        IF jr_exc # NIL THEN RETURN END;
        l_ORIGINAL_DATA_LABEL := jr_str("Original Data: ");
        IF jr_exc # NIL THEN RETURN END;
        jm_print_1__hT__cPrintStream(System__sget_out(), l_ORIGINAL_DATA_LABEL);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hAO__cObjectPermutationVisitor(l_permutationVisitor, l_data);
        IF jr_exc # NIL THEN RETURN END;
        jm_generate_2__hAOO__cOrderedObjectArrayPermutationUtil(OrderedObjectArrayPermutationUtil__s_getInstance_0__h(), l_data, l_permutationVisitor);
        IF jr_exc # NIL THEN RETURN END;
END OrderedObjectArrayPermutationUtil__s_main_1__pAT;

