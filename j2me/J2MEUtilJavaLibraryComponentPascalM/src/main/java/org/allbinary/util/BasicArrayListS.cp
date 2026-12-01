(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass BasicArrayListS extends BasicArrayList*)
TYPE
  BasicArrayListS* = POINTER TO BasicArrayListSDesc;
  BasicArrayListSDesc* = EXTENSIBLE RECORD (BasicArrayListDesc)
  END;
VAR
  BasicArrayListS__sinit: BOOLEAN;
PROCEDURE BasicArrayListS__clinit*();
BEGIN
    IF BasicArrayListS__sinit THEN RETURN END;
    BasicArrayListS__sinit := TRUE;
    BasicArrayList__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListS__clinit;
PROCEDURE BasicArrayListS__initFields*(this: BasicArrayListS);
BEGIN
END BasicArrayListS__initFields;
PROCEDURE BasicArrayListS__init_1__pI*(this: BasicArrayListS; l_size: INTEGER);
BEGIN
        BasicArrayList__init_1__hAO(this, jgetf_NULL_OBJECT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        BasicArrayListS__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size < 0) THEN
            jr_throw(IllegalArgumentException__new_1__hT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Init Size Exception: ")), l_size))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_objectArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
END BasicArrayListS__init_1__pI;
PROCEDURE BasicArrayListS__new_1__pI*(l_size: INTEGER): Object;
  VAR this: BasicArrayListS;
BEGIN
    BasicArrayListS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicArrayListS__init_1__pI(this, l_size);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicArrayListS__new_1__pI;

