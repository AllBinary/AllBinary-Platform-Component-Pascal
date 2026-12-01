(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESImageProcessor extends Object*)
TYPE
  OpenGLESImageProcessor* = POINTER TO OpenGLESImageProcessorDesc;
  OpenGLESImageProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLESImageProcessor__sinit: BOOLEAN;
  OpenGLESImageProcessor__sv_instance*: Object;
PROCEDURE OpenGLESImageProcessor__sget_instance*(): Object; BEGIN OpenGLESImageProcessor__clinit(); RETURN OpenGLESImageProcessor__sv_instance END OpenGLESImageProcessor__sget_instance;
PROCEDURE OpenGLESImageProcessor__sset_instance*(v: Object): Object; BEGIN OpenGLESImageProcessor__clinit(); OpenGLESImageProcessor__sv_instance := v; RETURN v END OpenGLESImageProcessor__sset_instance;
PROCEDURE OpenGLESImageProcessor__clinit*();
BEGIN
    IF OpenGLESImageProcessor__sinit THEN RETURN END;
    OpenGLESImageProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageProcessor__sv_instance := OpenGLESImageProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageProcessor__clinit;
PROCEDURE OpenGLESImageProcessor__initFields*(this: OpenGLESImageProcessor);
BEGIN
END OpenGLESImageProcessor__initFields;
PROCEDURE OpenGLESImageProcessor__init_0__p*(this: OpenGLESImageProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageProcessor__init_0__p;
PROCEDURE OpenGLESImageProcessor__new_0__p*(): Object;
  VAR this: OpenGLESImageProcessor;
BEGIN
    OpenGLESImageProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESImageProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESImageProcessor__new_0__p;
PROCEDURE OpenGLESImageProcessor__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLESImageProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLESImageProcessor__sget_instance();
    RETURN NIL;
END OpenGLESImageProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLESImageProcessorDesc) m_translate_3__pOFF_rV*(l_gl: Object; l_translateX: SHORTREAL; l_translateY: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glTranslatef_3__hFFI__cGL10(l_gl, l_translateX, l_translateY, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_translate_3__pOFF_rV;
PROCEDURE (VAR this: OpenGLESImageProcessorDesc) m_rotate_2__pOF_rV*(l_gl: Object; l_angle: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glRotatef_4__hFIII__cGL10(l_gl, (-l_angle), 0, 0, 1);
        IF jr_exc # NIL THEN RETURN END;
END m_rotate_2__pOF_rV;
PROCEDURE (VAR this: OpenGLESImageProcessorDesc) m_scale_3__pOFF_rV*(l_gl: Object; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glScalef_3__hFFI__cGL10(l_gl, l_scaleX, l_scaleY, 1);
        IF jr_exc # NIL THEN RETURN END;
END m_scale_3__pOFF_rV;
PROCEDURE (VAR this: OpenGLESImageProcessorDesc) m_colorMask_5__pOFFFF_rV*(l_gl: Object; l_red: SHORTREAL; l_green: SHORTREAL; l_blue: SHORTREAL; l_alpha: SHORTREAL), EXTENSIBLE;
BEGIN
END m_colorMask_5__pOFFFF_rV;

