(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.permutations*)

(*jclass IntPermutationVisitor extends Visitor*)
TYPE
  IntPermutationVisitor* = POINTER TO IntPermutationVisitorDesc;
  IntPermutationVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_data*: JIntArray;
    f_stringBuilder*: Object;
  END;
VAR
  IntPermutationVisitor__sinit: BOOLEAN;
PROCEDURE IntPermutationVisitor__clinit*();
BEGIN
    IF IntPermutationVisitor__sinit THEN RETURN END;
    IntPermutationVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IntPermutationVisitor__clinit;
PROCEDURE IntPermutationVisitor__initFields*(this: IntPermutationVisitor);
BEGIN
    this.f_stringBuilder := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END IntPermutationVisitor__initFields;
PROCEDURE IntPermutationVisitor__init_1__pAI*(this: IntPermutationVisitor; l_data: JIntArray);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IntPermutationVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END IntPermutationVisitor__init_1__pAI;
PROCEDURE IntPermutationVisitor__new_1__pAI*(l_data: JIntArray): Object;
  VAR this: IntPermutationVisitor;
BEGIN
    IntPermutationVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IntPermutationVisitor__init_1__pAI(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IntPermutationVisitor__new_1__pAI;
PROCEDURE (VAR this: IntPermutationVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(IntPermutationVisitor__uget_stringBuilder(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IntPermutationVisitor__u_print_2__hAIO(this.jself, this.f_data, IntPermutationVisitor__uget_stringBuilder(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: IntPermutationVisitorDesc) m_print_1__pAI_rV*(l_data: JIntArray), EXTENSIBLE;
  VAR
    l_stringBuilder: Object;
BEGIN
        l_stringBuilder := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IntPermutationVisitor__u_print_2__hAIO(this.jself, l_data, l_stringBuilder);
        IF jr_exc # NIL THEN RETURN END;
END m_print_1__pAI_rV;
PROCEDURE (VAR this: IntPermutationVisitorDesc) m_print_2__pAIO_rV*(l_data: JIntArray; l_stringBuilder: Object), EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_size: INTEGER;
    l_i: INTEGER;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_data);
        IF jr_exc # NIL THEN RETURN END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuilder, l_data.a[l_i]);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_SPACE__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), jm_toString_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
END m_print_2__pAIO_rV;

