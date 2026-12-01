(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass OrderIdGenerator extends UniqueIdGenerator*)
TYPE
  OrderIdGenerator* = POINTER TO OrderIdGeneratorDesc;
  OrderIdGeneratorDesc* = EXTENSIBLE RECORD (UniqueIdGeneratorDesc)
    f_IDFILE*: Object;
  END;
VAR
  OrderIdGenerator__sinit: BOOLEAN;
PROCEDURE OrderIdGenerator__clinit*();
BEGIN
    IF OrderIdGenerator__sinit THEN RETURN END;
    OrderIdGenerator__sinit := TRUE;
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderIdGenerator__clinit;
PROCEDURE OrderIdGenerator__initFields*(this: OrderIdGenerator);
BEGIN
    this.f_IDFILE := jr_str("orderId");
    IF jr_exc # NIL THEN RETURN END;
END OrderIdGenerator__initFields;
PROCEDURE OrderIdGenerator__init_0__p*(this: OrderIdGenerator);
  VAR
    l_stringBuffer: Object;
BEGIN
    UniqueIdGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderIdGenerator__initFields(this);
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
        OrderIdGenerator__super_setFile_2__hTT(this, jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
END OrderIdGenerator__init_0__p;
PROCEDURE OrderIdGenerator__new_0__p*(): Object;
  VAR this: OrderIdGenerator;
BEGIN
    OrderIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderIdGenerator__new_0__p;

