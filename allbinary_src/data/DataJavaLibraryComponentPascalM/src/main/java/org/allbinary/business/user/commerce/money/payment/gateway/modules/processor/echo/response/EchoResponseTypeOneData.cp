(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway.modules.processor.echo.response*)

(*jclass EchoResponseTypeOneData extends Object*)
TYPE
  EchoResponseTypeOneData* = POINTER TO EchoResponseTypeOneDataDesc;
  EchoResponseTypeOneDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  EchoResponseTypeOneData__sinit: BOOLEAN;
  EchoResponseTypeOneData__sv_NAME*: Object;
PROCEDURE EchoResponseTypeOneData__sget_NAME*(): Object; BEGIN EchoResponseTypeOneData__clinit(); RETURN EchoResponseTypeOneData__sv_NAME END EchoResponseTypeOneData__sget_NAME;
PROCEDURE EchoResponseTypeOneData__sset_NAME*(v: Object): Object; BEGIN EchoResponseTypeOneData__clinit(); EchoResponseTypeOneData__sv_NAME := v; RETURN v END EchoResponseTypeOneData__sset_NAME;
PROCEDURE EchoResponseTypeOneData__clinit*();
BEGIN
    IF EchoResponseTypeOneData__sinit THEN RETURN END;
    EchoResponseTypeOneData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EchoResponseTypeOneData__sv_NAME := jr_str("ECHOTYPE1");
    IF jr_exc # NIL THEN RETURN END;
END EchoResponseTypeOneData__clinit;
PROCEDURE EchoResponseTypeOneData__initFields*(this: EchoResponseTypeOneData);
BEGIN
END EchoResponseTypeOneData__initFields;
PROCEDURE EchoResponseTypeOneData__init_0__p*(this: EchoResponseTypeOneData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EchoResponseTypeOneData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EchoResponseTypeOneData__init_0__p;
PROCEDURE EchoResponseTypeOneData__new_0__p*(): Object;
  VAR this: EchoResponseTypeOneData;
BEGIN
    EchoResponseTypeOneData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EchoResponseTypeOneData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EchoResponseTypeOneData__new_0__p;

