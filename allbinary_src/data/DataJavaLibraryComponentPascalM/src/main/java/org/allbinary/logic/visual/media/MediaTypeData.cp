(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.media*)

(*jclass MediaTypeData extends Object*)
TYPE
  MediaTypeData* = POINTER TO MediaTypeDataDesc;
  MediaTypeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_RESIZABLE_MEDIA*: Object;
    f_NOT_RESIZABLE_MEDIA*: Object;
  END;
VAR
  MediaTypeData__sinit: BOOLEAN;
  MediaTypeData__sv_instance*: Object;
PROCEDURE MediaTypeData__sget_instance*(): Object; BEGIN MediaTypeData__clinit(); RETURN MediaTypeData__sv_instance END MediaTypeData__sget_instance;
PROCEDURE MediaTypeData__sset_instance*(v: Object): Object; BEGIN MediaTypeData__clinit(); MediaTypeData__sv_instance := v; RETURN v END MediaTypeData__sset_instance;
PROCEDURE MediaTypeData__clinit*();
BEGIN
    IF MediaTypeData__sinit THEN RETURN END;
    MediaTypeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MediaTypeData__sv_instance := MediaTypeData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MediaTypeData__clinit;
PROCEDURE MediaTypeData__initFields*(this: MediaTypeData);
BEGIN
    this.f_RESIZABLE_MEDIA := jr_str("RESIZABLE_MEDIA");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_RESIZABLE_MEDIA := jr_str("NOT_RESIZABLE_MEDIA");
    IF jr_exc # NIL THEN RETURN END;
END MediaTypeData__initFields;
PROCEDURE MediaTypeData__s_getInstance_0__p*(): Object;
BEGIN
    MediaTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MediaTypeData__sget_instance();
    RETURN NIL;
END MediaTypeData__s_getInstance_0__p;
PROCEDURE MediaTypeData__init_0__p*(this: MediaTypeData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaTypeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaTypeData__init_0__p;
PROCEDURE MediaTypeData__new_0__p*(): Object;
  VAR this: MediaTypeData;
BEGIN
    MediaTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaTypeData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaTypeData__new_0__p;

