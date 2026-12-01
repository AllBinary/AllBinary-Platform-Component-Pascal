(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ImmutableBasicArrayList extends BasicArrayListS*)
TYPE
  ImmutableBasicArrayList* = POINTER TO ImmutableBasicArrayListDesc;
  ImmutableBasicArrayListDesc* = EXTENSIBLE RECORD (BasicArrayListSDesc)
    f_name*: Object;
  END;
VAR
  ImmutableBasicArrayList__sinit: BOOLEAN;
PROCEDURE ImmutableBasicArrayList__clinit*();
BEGIN
    IF ImmutableBasicArrayList__sinit THEN RETURN END;
    ImmutableBasicArrayList__sinit := TRUE;
    BasicArrayListS__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImmutableBasicArrayList__clinit;
PROCEDURE ImmutableBasicArrayList__initFields*(this: ImmutableBasicArrayList);
BEGIN
END ImmutableBasicArrayList__initFields;
PROCEDURE ImmutableBasicArrayList__init_2__pTI*(this: ImmutableBasicArrayList; l_name: Object; l_size: INTEGER);
BEGIN
        BasicArrayListS__init_1__hI(this, l_size);
        IF jr_exc # NIL THEN RETURN END;
        ImmutableBasicArrayList__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END ImmutableBasicArrayList__init_2__pTI;
PROCEDURE ImmutableBasicArrayList__new_2__pTI*(l_name: Object; l_size: INTEGER): Object;
  VAR this: ImmutableBasicArrayList;
BEGIN
    ImmutableBasicArrayList__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImmutableBasicArrayList__init_2__pTI(this, l_name, l_size);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImmutableBasicArrayList__new_2__pTI;
PROCEDURE (VAR this: ImmutableBasicArrayListDesc) m_add_1__pO_rZ*(l_e: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(this.f_name, this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_add_1__pO_rZ;
PROCEDURE (VAR this: ImmutableBasicArrayListDesc) m_addAt_2__pIO_rV*(l_index: INTEGER; l_element: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(this.f_name, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_addAt_2__pIO_rV;
PROCEDURE (VAR this: ImmutableBasicArrayListDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

