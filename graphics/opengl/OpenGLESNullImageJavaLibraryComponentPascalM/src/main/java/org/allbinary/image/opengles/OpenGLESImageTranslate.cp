(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESImageTranslate extends Object*)
TYPE
  OpenGLESImageTranslate* = POINTER TO OpenGLESImageTranslateDesc;
  OpenGLESImageTranslateDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLESImageTranslate__sinit: BOOLEAN;
  OpenGLESImageTranslate__sv_instance*: Object;
PROCEDURE OpenGLESImageTranslate__sget_instance*(): Object; BEGIN OpenGLESImageTranslate__clinit(); RETURN OpenGLESImageTranslate__sv_instance END OpenGLESImageTranslate__sget_instance;
PROCEDURE OpenGLESImageTranslate__sset_instance*(v: Object): Object; BEGIN OpenGLESImageTranslate__clinit(); OpenGLESImageTranslate__sv_instance := v; RETURN v END OpenGLESImageTranslate__sset_instance;
PROCEDURE OpenGLESImageTranslate__clinit*();
BEGIN
    IF OpenGLESImageTranslate__sinit THEN RETURN END;
    OpenGLESImageTranslate__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageTranslate__sv_instance := OpenGLESImageTranslate__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageTranslate__clinit;
PROCEDURE OpenGLESImageTranslate__initFields*(this: OpenGLESImageTranslate);
BEGIN
END OpenGLESImageTranslate__initFields;
PROCEDURE OpenGLESImageTranslate__init_0__p*(this: OpenGLESImageTranslate);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageTranslate__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageTranslate__init_0__p;
PROCEDURE OpenGLESImageTranslate__new_0__p*(): Object;
  VAR this: OpenGLESImageTranslate;
BEGIN
    OpenGLESImageTranslate__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESImageTranslate__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESImageTranslate__new_0__p;
PROCEDURE OpenGLESImageTranslate__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLESImageTranslate__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLESImageTranslate__sget_instance();
    RETURN NIL;
END OpenGLESImageTranslate__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLESImageTranslateDesc) m_translate_4__pOOFF_rV*(l_gl: Object; l_openGLESImage: Object; l_x: SHORTREAL; l_y: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_translate_3__hOFF__cOpenGLESImageProcessor(jgetf_imageProcessor__cOpenGLESImage(l_openGLESImage), l_gl, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_translate_4__pOOFF_rV;
PROCEDURE (VAR this: OpenGLESImageTranslateDesc) m_translate2_2__pOO_rV*(l_gl: Object; l_openGLESImage: Object), EXTENSIBLE;
BEGIN
END m_translate2_2__pOO_rV;

