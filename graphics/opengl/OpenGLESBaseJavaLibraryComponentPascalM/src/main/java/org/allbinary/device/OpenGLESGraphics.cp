(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.device*)

(*jclass OpenGLESGraphics extends Graphics implements OpenGLSurfaceChangedInterface GraphicsInterface*)
TYPE
  OpenGLESGraphics* = POINTER TO OpenGLESGraphicsDesc;
  OpenGLESGraphicsDesc* = EXTENSIBLE RECORD (GraphicsDesc)
    f_commonStrings*: Object;
    f_gl*: Object;
  END;
VAR
  OpenGLESGraphics__sinit: BOOLEAN;
PROCEDURE OpenGLESGraphics__clinit*();
BEGIN
    IF OpenGLESGraphics__sinit THEN RETURN END;
    OpenGLESGraphics__sinit := TRUE;
    Graphics__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphics__clinit;
PROCEDURE OpenGLESGraphics__initFields*(this: OpenGLESGraphics);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gl := NullGL10__sget_NULL_GL10();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphics__initFields;
PROCEDURE OpenGLESGraphics__init_0__p*(this: OpenGLESGraphics);
BEGIN
    Graphics__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESGraphics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphics__init_0__p;
PROCEDURE OpenGLESGraphics__new_0__p*(): Object;
  VAR this: OpenGLESGraphics;
BEGIN
    OpenGLESGraphics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGraphics__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGraphics__new_0__p;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_updateGL_1__pO_rV*(l_gl_j1: Object), EXTENSIBLE;
BEGIN
END m_updateGL_1__pO_rV;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_set_1__pO_rV*(l_gl_j1: Object), EXTENSIBLE;
BEGIN
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_update_0__p_rV;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_setOrthoginalMode_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_setOrthoginalMode_0__p_rV;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_setCameraMode_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_setCameraMode_0__p_rV;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_getGl10_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gl;
    RETURN NIL;
END m_getGl10_0__p_rO;
PROCEDURE (VAR this: OpenGLESGraphicsDesc) m_setFontDebug_2__pOO_rV*(l_font: Object; l_fontDebug: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setFontDebug_2__pOO_rV;

