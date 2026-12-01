(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ShaderUpdater extends Object*)
TYPE
  ShaderUpdater* = POINTER TO ShaderUpdaterDesc;
  ShaderUpdaterDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_rendererStrings*: Object;
  END;
VAR
  ShaderUpdater__sinit: BOOLEAN;
  ShaderUpdater__sv_instance*: Object;
PROCEDURE ShaderUpdater__sget_instance*(): Object; BEGIN ShaderUpdater__clinit(); RETURN ShaderUpdater__sv_instance END ShaderUpdater__sget_instance;
PROCEDURE ShaderUpdater__sset_instance*(v: Object): Object; BEGIN ShaderUpdater__clinit(); ShaderUpdater__sv_instance := v; RETURN v END ShaderUpdater__sset_instance;
PROCEDURE ShaderUpdater__clinit*();
BEGIN
    IF ShaderUpdater__sinit THEN RETURN END;
    ShaderUpdater__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShaderUpdater__sv_instance := ShaderUpdater__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShaderUpdater__clinit;
PROCEDURE ShaderUpdater__initFields*(this: ShaderUpdater);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rendererStrings := RendererStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShaderUpdater__initFields;
PROCEDURE ShaderUpdater__init_0__p*(this: ShaderUpdater);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShaderUpdater__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShaderUpdater__init_0__p;
PROCEDURE ShaderUpdater__new_0__p*(): Object;
  VAR this: ShaderUpdater;
BEGIN
    ShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShaderUpdater__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShaderUpdater__new_0__p;
PROCEDURE ShaderUpdater__s_getInstance_0__p*(): Object;
BEGIN
    ShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShaderUpdater__sget_instance();
    RETURN NIL;
END ShaderUpdater__s_getInstance_0__p;
PROCEDURE (VAR this: ShaderUpdaterDesc) m_onSurfaceCreated_2__pOO_rV*(l_gl: Object; l_eglConfig: Object), EXTENSIBLE;
BEGIN
END m_onSurfaceCreated_2__pOO_rV;

