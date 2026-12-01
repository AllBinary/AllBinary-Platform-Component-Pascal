(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request*)

(*jclass MultipartRequestParamsData extends Object*)
TYPE
  MultipartRequestParamsData* = POINTER TO MultipartRequestParamsDataDesc;
  MultipartRequestParamsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MultipartRequestParamsData__sinit: BOOLEAN;
  MultipartRequestParamsData__sv_HASHMAP*: Object;
PROCEDURE MultipartRequestParamsData__sget_HASHMAP*(): Object; BEGIN MultipartRequestParamsData__clinit(); RETURN MultipartRequestParamsData__sv_HASHMAP END MultipartRequestParamsData__sget_HASHMAP;
PROCEDURE MultipartRequestParamsData__sset_HASHMAP*(v: Object): Object; BEGIN MultipartRequestParamsData__clinit(); MultipartRequestParamsData__sv_HASHMAP := v; RETURN v END MultipartRequestParamsData__sset_HASHMAP;
PROCEDURE MultipartRequestParamsData__clinit*();
BEGIN
    IF MultipartRequestParamsData__sinit THEN RETURN END;
    MultipartRequestParamsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MultipartRequestParamsData__sv_HASHMAP := jr_str("MULTIPART_REQUEST_HASHMAP");
    IF jr_exc # NIL THEN RETURN END;
END MultipartRequestParamsData__clinit;
PROCEDURE MultipartRequestParamsData__initFields*(this: MultipartRequestParamsData);
BEGIN
END MultipartRequestParamsData__initFields;
PROCEDURE MultipartRequestParamsData__init_0__p*(this: MultipartRequestParamsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipartRequestParamsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultipartRequestParamsData__init_0__p;
PROCEDURE MultipartRequestParamsData__new_0__p*(): Object;
  VAR this: MultipartRequestParamsData;
BEGIN
    MultipartRequestParamsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipartRequestParamsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipartRequestParamsData__new_0__p;

