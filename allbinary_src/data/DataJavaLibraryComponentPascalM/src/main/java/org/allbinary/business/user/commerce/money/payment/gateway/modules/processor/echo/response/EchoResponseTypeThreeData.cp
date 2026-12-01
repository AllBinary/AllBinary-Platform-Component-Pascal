(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.gateway.modules.processor.echo.response*)

(*jclass EchoResponseTypeThreeData extends Object*)
TYPE
  EchoResponseTypeThreeData* = POINTER TO EchoResponseTypeThreeDataDesc;
  EchoResponseTypeThreeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  EchoResponseTypeThreeData__sinit: BOOLEAN;
  EchoResponseTypeThreeData__sv_NAME*: Object;
PROCEDURE EchoResponseTypeThreeData__sget_NAME*(): Object; BEGIN EchoResponseTypeThreeData__clinit(); RETURN EchoResponseTypeThreeData__sv_NAME END EchoResponseTypeThreeData__sget_NAME;
PROCEDURE EchoResponseTypeThreeData__sset_NAME*(v: Object): Object; BEGIN EchoResponseTypeThreeData__clinit(); EchoResponseTypeThreeData__sv_NAME := v; RETURN v END EchoResponseTypeThreeData__sset_NAME;
PROCEDURE EchoResponseTypeThreeData__clinit*();
BEGIN
    IF EchoResponseTypeThreeData__sinit THEN RETURN END;
    EchoResponseTypeThreeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EchoResponseTypeThreeData__sv_NAME := jr_str("ECHOTYPE3");
    IF jr_exc # NIL THEN RETURN END;
END EchoResponseTypeThreeData__clinit;
PROCEDURE EchoResponseTypeThreeData__initFields*(this: EchoResponseTypeThreeData);
BEGIN
END EchoResponseTypeThreeData__initFields;
PROCEDURE EchoResponseTypeThreeData__init_0__p*(this: EchoResponseTypeThreeData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EchoResponseTypeThreeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EchoResponseTypeThreeData__init_0__p;
PROCEDURE EchoResponseTypeThreeData__new_0__p*(): Object;
  VAR this: EchoResponseTypeThreeData;
BEGIN
    EchoResponseTypeThreeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EchoResponseTypeThreeData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EchoResponseTypeThreeData__new_0__p;

