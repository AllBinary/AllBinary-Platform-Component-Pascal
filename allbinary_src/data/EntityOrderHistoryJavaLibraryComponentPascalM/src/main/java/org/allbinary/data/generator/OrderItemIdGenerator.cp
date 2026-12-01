(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass OrderItemIdGenerator extends UniqueIdGenerator*)
TYPE
  OrderItemIdGenerator* = POINTER TO OrderItemIdGeneratorDesc;
  OrderItemIdGeneratorDesc* = EXTENSIBLE RECORD (UniqueIdGeneratorDesc)
    f_IDFILE*: Object;
  END;
VAR
  OrderItemIdGenerator__sinit: BOOLEAN;
PROCEDURE OrderItemIdGenerator__clinit*();
BEGIN
    IF OrderItemIdGenerator__sinit THEN RETURN END;
    OrderItemIdGenerator__sinit := TRUE;
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemIdGenerator__clinit;
PROCEDURE OrderItemIdGenerator__initFields*(this: OrderItemIdGenerator);
BEGIN
    this.f_IDFILE := jr_str("orderitemId.unq");
    IF jr_exc # NIL THEN RETURN END;
END OrderItemIdGenerator__initFields;
PROCEDURE OrderItemIdGenerator__init_0__p*(this: OrderItemIdGenerator);
  VAR
    l_stringBuffer: Object;
BEGIN
    UniqueIdGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderItemIdGenerator__initFields(this);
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
        OrderItemIdGenerator__super_setFile_2__hTT(this, jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
END OrderItemIdGenerator__init_0__p;
PROCEDURE OrderItemIdGenerator__new_0__p*(): Object;
  VAR this: OrderItemIdGenerator;
BEGIN
    OrderItemIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderItemIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderItemIdGenerator__new_0__p;

