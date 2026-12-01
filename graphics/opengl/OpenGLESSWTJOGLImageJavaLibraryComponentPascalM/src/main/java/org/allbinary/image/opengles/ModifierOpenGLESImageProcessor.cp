(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass ModifierOpenGLESImageProcessor extends OpenGLESImageProcessor*)
TYPE
  ModifierOpenGLESImageProcessor* = POINTER TO ModifierOpenGLESImageProcessorDesc;
  ModifierOpenGLESImageProcessorDesc* = EXTENSIBLE RECORD (OpenGLESImageProcessorDesc)
  END;
VAR
  ModifierOpenGLESImageProcessor__sinit: BOOLEAN;
  ModifierOpenGLESImageProcessor__sv_instanceC*: Object;
PROCEDURE ModifierOpenGLESImageProcessor__sget_instanceC*(): Object; BEGIN ModifierOpenGLESImageProcessor__clinit(); RETURN ModifierOpenGLESImageProcessor__sv_instanceC END ModifierOpenGLESImageProcessor__sget_instanceC;
PROCEDURE ModifierOpenGLESImageProcessor__sset_instanceC*(v: Object): Object; BEGIN ModifierOpenGLESImageProcessor__clinit(); ModifierOpenGLESImageProcessor__sv_instanceC := v; RETURN v END ModifierOpenGLESImageProcessor__sset_instanceC;
PROCEDURE ModifierOpenGLESImageProcessor__clinit*();
BEGIN
    IF ModifierOpenGLESImageProcessor__sinit THEN RETURN END;
    ModifierOpenGLESImageProcessor__sinit := TRUE;
    OpenGLESImageProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ModifierOpenGLESImageProcessor__sv_instanceC := ModifierOpenGLESImageProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ModifierOpenGLESImageProcessor__clinit;
PROCEDURE ModifierOpenGLESImageProcessor__initFields*(this: ModifierOpenGLESImageProcessor);
BEGIN
END ModifierOpenGLESImageProcessor__initFields;
PROCEDURE ModifierOpenGLESImageProcessor__init_0__p*(this: ModifierOpenGLESImageProcessor);
BEGIN
    OpenGLESImageProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ModifierOpenGLESImageProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ModifierOpenGLESImageProcessor__init_0__p;
PROCEDURE ModifierOpenGLESImageProcessor__new_0__p*(): Object;
  VAR this: ModifierOpenGLESImageProcessor;
BEGIN
    ModifierOpenGLESImageProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ModifierOpenGLESImageProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ModifierOpenGLESImageProcessor__new_0__p;
PROCEDURE ModifierOpenGLESImageProcessor__s_getInstance_0__p*(): Object;
BEGIN
    ModifierOpenGLESImageProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModifierOpenGLESImageProcessor__sget_instanceC();
    RETURN NIL;
END ModifierOpenGLESImageProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: ModifierOpenGLESImageProcessorDesc) m_colorMask_5__pOFFFF_rV*(l_gl: Object; l_red: SHORTREAL; l_green: SHORTREAL; l_blue: SHORTREAL; l_alpha: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glColor4f_4__hFFFF__cGL10(l_gl, l_red, l_green, l_blue, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_colorMask_5__pOFFFF_rV;

