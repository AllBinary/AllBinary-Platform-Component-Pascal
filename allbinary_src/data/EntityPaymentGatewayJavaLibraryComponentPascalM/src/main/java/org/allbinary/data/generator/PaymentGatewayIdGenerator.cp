(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass PaymentGatewayIdGenerator extends UniqueIdGenerator*)
TYPE
  PaymentGatewayIdGenerator* = POINTER TO PaymentGatewayIdGeneratorDesc;
  PaymentGatewayIdGeneratorDesc* = EXTENSIBLE RECORD (UniqueIdGeneratorDesc)
    f_IDFILE*: Object;
  END;
VAR
  PaymentGatewayIdGenerator__sinit: BOOLEAN;
PROCEDURE PaymentGatewayIdGenerator__clinit*();
BEGIN
    IF PaymentGatewayIdGenerator__sinit THEN RETURN END;
    PaymentGatewayIdGenerator__sinit := TRUE;
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayIdGenerator__clinit;
PROCEDURE PaymentGatewayIdGenerator__initFields*(this: PaymentGatewayIdGenerator);
BEGIN
    this.f_IDFILE := jr_str("paymentgatewayId");
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayIdGenerator__initFields;
PROCEDURE PaymentGatewayIdGenerator__init_0__p*(this: PaymentGatewayIdGenerator);
  VAR
    l_stringBuffer: Object;
BEGIN
    UniqueIdGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayIdGenerator__initFields(this);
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
        PaymentGatewayIdGenerator__super_setFile_2__hTT(this, jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayIdGenerator__init_0__p;
PROCEDURE PaymentGatewayIdGenerator__new_0__p*(): Object;
  VAR this: PaymentGatewayIdGenerator;
BEGIN
    PaymentGatewayIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayIdGenerator__new_0__p;

