(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass LoadedShaderManager extends Object*)
TYPE
  LoadedShaderManager* = POINTER TO LoadedShaderManagerDesc;
  LoadedShaderManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LoadedShaderManager__sinit: BOOLEAN;
  LoadedShaderManager__sv_instance*: Object;
PROCEDURE LoadedShaderManager__sget_instance*(): Object; BEGIN LoadedShaderManager__clinit(); RETURN LoadedShaderManager__sv_instance END LoadedShaderManager__sget_instance;
PROCEDURE LoadedShaderManager__sset_instance*(v: Object): Object; BEGIN LoadedShaderManager__clinit(); LoadedShaderManager__sv_instance := v; RETURN v END LoadedShaderManager__sset_instance;
PROCEDURE LoadedShaderManager__clinit*();
BEGIN
    IF LoadedShaderManager__sinit THEN RETURN END;
    LoadedShaderManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LoadedShaderManager__sv_instance := ShaderManager__new_2__hII((-1), (-1));
    IF jr_exc # NIL THEN RETURN END;
END LoadedShaderManager__clinit;
PROCEDURE LoadedShaderManager__initFields*(this: LoadedShaderManager);
BEGIN
END LoadedShaderManager__initFields;
PROCEDURE LoadedShaderManager__init_0__p*(this: LoadedShaderManager);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LoadedShaderManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LoadedShaderManager__init_0__p;
PROCEDURE LoadedShaderManager__new_0__p*(): Object;
  VAR this: LoadedShaderManager;
BEGIN
    LoadedShaderManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LoadedShaderManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LoadedShaderManager__new_0__p;
PROCEDURE LoadedShaderManager__s_getInstance_0__p*(): Object;
BEGIN
    LoadedShaderManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LoadedShaderManager__sget_instance();
    RETURN NIL;
END LoadedShaderManager__s_getInstance_0__p;

