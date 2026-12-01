(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.permutations*)

(*jclass ObjectPermutationVisitor extends Visitor*)
TYPE
  ObjectPermutationVisitor* = POINTER TO ObjectPermutationVisitorDesc;
  ObjectPermutationVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_data*: JObjArray;
    f_stringBuilder*: Object;
  END;
VAR
  ObjectPermutationVisitor__sinit: BOOLEAN;
PROCEDURE ObjectPermutationVisitor__clinit*();
BEGIN
    IF ObjectPermutationVisitor__sinit THEN RETURN END;
    ObjectPermutationVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ObjectPermutationVisitor__clinit;
PROCEDURE ObjectPermutationVisitor__initFields*(this: ObjectPermutationVisitor);
BEGIN
    this.f_stringBuilder := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ObjectPermutationVisitor__initFields;
PROCEDURE ObjectPermutationVisitor__init_1__pAO*(this: ObjectPermutationVisitor; l_data: JObjArray);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ObjectPermutationVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END ObjectPermutationVisitor__init_1__pAO;
PROCEDURE ObjectPermutationVisitor__new_1__pAO*(l_data: JObjArray): Object;
  VAR this: ObjectPermutationVisitor;
BEGIN
    ObjectPermutationVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ObjectPermutationVisitor__init_1__pAO(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ObjectPermutationVisitor__new_1__pAO;
PROCEDURE (VAR this: ObjectPermutationVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(ObjectPermutationVisitor__uget_stringBuilder(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        ObjectPermutationVisitor__u_print_2__hAOO(this.jself, this.f_data, ObjectPermutationVisitor__uget_stringBuilder(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: ObjectPermutationVisitorDesc) m_print_1__pAO_rV*(l_data: JObjArray), EXTENSIBLE;
  VAR
    l_stringBuilder: Object;
BEGIN
        l_stringBuilder := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        ObjectPermutationVisitor__u_print_2__hAOO(this.jself, l_data, l_stringBuilder);
        IF jr_exc # NIL THEN RETURN END;
END m_print_1__pAO_rV;
PROCEDURE (VAR this: ObjectPermutationVisitorDesc) m_print_2__pAOO_rV*(l_data: JObjArray; l_stringBuilder: Object), EXTENSIBLE;
  VAR
    l_tsUtil: Object;
    l_size: INTEGER;
    l_i: INTEGER;
BEGIN
        l_tsUtil := TsUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_data);
        IF jr_exc # NIL THEN RETURN END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuilder, jm_hashCode_1__hO__cTsUtil(l_tsUtil, l_data.a[l_i]));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), jm_toString_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
END m_print_2__pAOO_rV;

