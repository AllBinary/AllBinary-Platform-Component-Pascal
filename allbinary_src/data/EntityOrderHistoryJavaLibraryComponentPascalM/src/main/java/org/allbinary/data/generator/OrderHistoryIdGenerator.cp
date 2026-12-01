(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass OrderHistoryIdGenerator extends UniqueIdGenerator*)
TYPE
  OrderHistoryIdGenerator* = POINTER TO OrderHistoryIdGeneratorDesc;
  OrderHistoryIdGeneratorDesc* = EXTENSIBLE RECORD (UniqueIdGeneratorDesc)
    f_IDFILE*: Object;
  END;
VAR
  OrderHistoryIdGenerator__sinit: BOOLEAN;
PROCEDURE OrderHistoryIdGenerator__clinit*();
BEGIN
    IF OrderHistoryIdGenerator__sinit THEN RETURN END;
    OrderHistoryIdGenerator__sinit := TRUE;
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryIdGenerator__clinit;
PROCEDURE OrderHistoryIdGenerator__initFields*(this: OrderHistoryIdGenerator);
BEGIN
    this.f_IDFILE := jr_str("orderhistoryId");
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryIdGenerator__initFields;
PROCEDURE OrderHistoryIdGenerator__init_0__p*(this: OrderHistoryIdGenerator);
  VAR
    l_stringBuffer: Object;
BEGIN
    UniqueIdGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryIdGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UniqueIdGenerator__sget_EXT());
        IF jr_exc # NIL THEN RETURN END;
        OrderHistoryIdGenerator__super_setFile_2__hTT(this, jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
END OrderHistoryIdGenerator__init_0__p;
PROCEDURE OrderHistoryIdGenerator__new_0__p*(): Object;
  VAR this: OrderHistoryIdGenerator;
BEGIN
    OrderHistoryIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryIdGenerator__new_0__p;

