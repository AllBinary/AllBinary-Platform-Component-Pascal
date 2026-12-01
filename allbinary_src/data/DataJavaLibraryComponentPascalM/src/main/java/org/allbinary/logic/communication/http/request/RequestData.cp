(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request*)

(*jclass RequestData extends Object*)
TYPE
  RequestData* = POINTER TO RequestDataDesc;
  RequestDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RequestData__sinit: BOOLEAN;
  RequestData__sv_REQUEST*: Object;
  RequestData__sv_PARAMETER*: Object;
  RequestData__sv_VIEWS*: Object;
  RequestData__sv_VISITORS*: Object;
PROCEDURE RequestData__sget_REQUEST*(): Object; BEGIN RequestData__clinit(); RETURN RequestData__sv_REQUEST END RequestData__sget_REQUEST;
PROCEDURE RequestData__sset_REQUEST*(v: Object): Object; BEGIN RequestData__clinit(); RequestData__sv_REQUEST := v; RETURN v END RequestData__sset_REQUEST;
PROCEDURE RequestData__sget_PARAMETER*(): Object; BEGIN RequestData__clinit(); RETURN RequestData__sv_PARAMETER END RequestData__sget_PARAMETER;
PROCEDURE RequestData__sset_PARAMETER*(v: Object): Object; BEGIN RequestData__clinit(); RequestData__sv_PARAMETER := v; RETURN v END RequestData__sset_PARAMETER;
PROCEDURE RequestData__sget_VIEWS*(): Object; BEGIN RequestData__clinit(); RETURN RequestData__sv_VIEWS END RequestData__sget_VIEWS;
PROCEDURE RequestData__sset_VIEWS*(v: Object): Object; BEGIN RequestData__clinit(); RequestData__sv_VIEWS := v; RETURN v END RequestData__sset_VIEWS;
PROCEDURE RequestData__sget_VISITORS*(): Object; BEGIN RequestData__clinit(); RETURN RequestData__sv_VISITORS END RequestData__sget_VISITORS;
PROCEDURE RequestData__sset_VISITORS*(v: Object): Object; BEGIN RequestData__clinit(); RequestData__sv_VISITORS := v; RETURN v END RequestData__sset_VISITORS;
PROCEDURE RequestData__clinit*();
BEGIN
    IF RequestData__sinit THEN RETURN END;
    RequestData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RequestData__sv_REQUEST := jr_str("REQUESTDATA_REQUEST");
    IF jr_exc # NIL THEN RETURN END;
    RequestData__sv_PARAMETER := jr_str("REQUESTDATA_PARAMETER");
    IF jr_exc # NIL THEN RETURN END;
    RequestData__sv_VIEWS := jr_str("REQUESTDATA_VIEWS");
    IF jr_exc # NIL THEN RETURN END;
    RequestData__sv_VISITORS := jr_str("REQUESTDATA_VISITORS");
    IF jr_exc # NIL THEN RETURN END;
END RequestData__clinit;
PROCEDURE RequestData__initFields*(this: RequestData);
BEGIN
END RequestData__initFields;
PROCEDURE RequestData__init_0__p*(this: RequestData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RequestData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RequestData__init_0__p;
PROCEDURE RequestData__new_0__p*(): Object;
  VAR this: RequestData;
BEGIN
    RequestData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RequestData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RequestData__new_0__p;

