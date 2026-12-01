(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass PaymentIdGenerator extends UniqueIdGenerator*)
TYPE
  PaymentIdGenerator* = POINTER TO PaymentIdGeneratorDesc;
  PaymentIdGeneratorDesc* = EXTENSIBLE RECORD (UniqueIdGeneratorDesc)
    f_IDFILE*: Object;
  END;
VAR
  PaymentIdGenerator__sinit: BOOLEAN;
PROCEDURE PaymentIdGenerator__clinit*();
BEGIN
    IF PaymentIdGenerator__sinit THEN RETURN END;
    PaymentIdGenerator__sinit := TRUE;
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentIdGenerator__clinit;
PROCEDURE PaymentIdGenerator__initFields*(this: PaymentIdGenerator);
BEGIN
    this.f_IDFILE := jr_str("paymentId");
    IF jr_exc # NIL THEN RETURN END;
END PaymentIdGenerator__initFields;
PROCEDURE PaymentIdGenerator__init_0__p*(this: PaymentIdGenerator);
  VAR
    l_stringBuffer: Object;
BEGIN
    UniqueIdGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentIdGenerator__initFields(this);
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
        PaymentIdGenerator__super_setFile_2__hTT(this, jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
END PaymentIdGenerator__init_0__p;
PROCEDURE PaymentIdGenerator__new_0__p*(): Object;
  VAR this: PaymentIdGenerator;
BEGIN
    PaymentIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentIdGenerator__new_0__p;

