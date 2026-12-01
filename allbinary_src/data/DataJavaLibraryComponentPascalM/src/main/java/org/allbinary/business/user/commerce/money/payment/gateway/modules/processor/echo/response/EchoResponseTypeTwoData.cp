(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway.modules.processor.echo.response*)

(*jclass EchoResponseTypeTwoData extends Object*)
TYPE
  EchoResponseTypeTwoData* = POINTER TO EchoResponseTypeTwoDataDesc;
  EchoResponseTypeTwoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  EchoResponseTypeTwoData__sinit: BOOLEAN;
  EchoResponseTypeTwoData__sv_NAME*: Object;
PROCEDURE EchoResponseTypeTwoData__sget_NAME*(): Object; BEGIN EchoResponseTypeTwoData__clinit(); RETURN EchoResponseTypeTwoData__sv_NAME END EchoResponseTypeTwoData__sget_NAME;
PROCEDURE EchoResponseTypeTwoData__sset_NAME*(v: Object): Object; BEGIN EchoResponseTypeTwoData__clinit(); EchoResponseTypeTwoData__sv_NAME := v; RETURN v END EchoResponseTypeTwoData__sset_NAME;
PROCEDURE EchoResponseTypeTwoData__clinit*();
BEGIN
    IF EchoResponseTypeTwoData__sinit THEN RETURN END;
    EchoResponseTypeTwoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EchoResponseTypeTwoData__sv_NAME := jr_str("ECHOTYPE2");
    IF jr_exc # NIL THEN RETURN END;
END EchoResponseTypeTwoData__clinit;
PROCEDURE EchoResponseTypeTwoData__initFields*(this: EchoResponseTypeTwoData);
BEGIN
END EchoResponseTypeTwoData__initFields;
PROCEDURE EchoResponseTypeTwoData__init_0__p*(this: EchoResponseTypeTwoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EchoResponseTypeTwoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EchoResponseTypeTwoData__init_0__p;
PROCEDURE EchoResponseTypeTwoData__new_0__p*(): Object;
  VAR this: EchoResponseTypeTwoData;
BEGIN
    EchoResponseTypeTwoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EchoResponseTypeTwoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EchoResponseTypeTwoData__new_0__p;

