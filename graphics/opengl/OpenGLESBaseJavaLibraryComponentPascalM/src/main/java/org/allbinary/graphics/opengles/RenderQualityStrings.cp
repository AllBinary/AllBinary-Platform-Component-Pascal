(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass RenderQualityStrings extends Object*)
TYPE
  RenderQualityStrings* = POINTER TO RenderQualityStringsDesc;
  RenderQualityStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_JOGL*: Object;
    f_DETAIL*: Object;
    f_CAMERA_BACK*: Object;
    f_CAR_GLOW*: Object;
    f_SAMPLER*: Object;
    f_LIGHT_POSITION*: Object;
    f_LIGHT_COLOR*: Object;
    f_CAMERA_POSITION*: Object;
    f_DIMENSION_SEPARATOR*: Object;
    f_BEGIN_METHOD*: Object;
    f_LINKED_PROGRAM*: Object;
    f_SHADER_LABEL*: Object;
    f_CREATE_METHOD*: Object;
    f_LINK_FAILURE*: Object;
    f_ES3_REQUIRED*: Object;
    f_LEGACY_CACHED*: Object;
    f_AUTOMATIC_METHOD*: Object;
  END;
VAR
  RenderQualityStrings__sinit: BOOLEAN;
  RenderQualityStrings__sv_INSTANCE*: Object;
PROCEDURE RenderQualityStrings__sget_INSTANCE*(): Object; BEGIN RenderQualityStrings__clinit(); RETURN RenderQualityStrings__sv_INSTANCE END RenderQualityStrings__sget_INSTANCE;
PROCEDURE RenderQualityStrings__sset_INSTANCE*(v: Object): Object; BEGIN RenderQualityStrings__clinit(); RenderQualityStrings__sv_INSTANCE := v; RETURN v END RenderQualityStrings__sset_INSTANCE;
PROCEDURE RenderQualityStrings__clinit*();
BEGIN
    IF RenderQualityStrings__sinit THEN RETURN END;
    RenderQualityStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RenderQualityStrings__sv_INSTANCE := RenderQualityStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RenderQualityStrings__clinit;
PROCEDURE RenderQualityStrings__initFields*(this: RenderQualityStrings);
BEGIN
    this.f_JOGL := jr_str("JOGL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DETAIL := jr_str("detail");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CAMERA_BACK := jr_str("cameraBack");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CAR_GLOW := jr_str("carGlow");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SAMPLER := jr_str("myTexture");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIGHT_POSITION := jr_str("lightPos");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIGHT_COLOR := jr_str("lightColor");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CAMERA_POSITION := jr_str("cameraPos");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DIMENSION_SEPARATOR := jr_str("x");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BEGIN_METHOD := jr_str("begin");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LINKED_PROGRAM := jr_str(" linked=true program=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHADER_LABEL := jr_str(" shader=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREATE_METHOD := jr_str("create");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LINK_FAILURE := jr_str("Failed to link ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ES3_REQUIRED := jr_str("Expected an ES 3 context, got major version ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LEGACY_CACHED := jr_str(" quality=Legacy cached=true");
    IF jr_exc # NIL THEN RETURN END;
    this.f_AUTOMATIC_METHOD := jr_str("automatic");
    IF jr_exc # NIL THEN RETURN END;
END RenderQualityStrings__initFields;
PROCEDURE RenderQualityStrings__init_0__p*(this: RenderQualityStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RenderQualityStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RenderQualityStrings__init_0__p;
PROCEDURE RenderQualityStrings__new_0__p*(): Object;
  VAR this: RenderQualityStrings;
BEGIN
    RenderQualityStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RenderQualityStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RenderQualityStrings__new_0__p;
PROCEDURE RenderQualityStrings__s_getInstance_0__p*(): Object;
BEGIN
    RenderQualityStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RenderQualityStrings__sget_INSTANCE();
    RETURN NIL;
END RenderQualityStrings__s_getInstance_0__p;

