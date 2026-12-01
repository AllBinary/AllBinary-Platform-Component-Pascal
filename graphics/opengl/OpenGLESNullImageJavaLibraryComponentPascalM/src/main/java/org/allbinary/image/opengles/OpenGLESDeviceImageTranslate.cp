(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESDeviceImageTranslate extends OpenGLESImageTranslate*)
TYPE
  OpenGLESDeviceImageTranslate* = POINTER TO OpenGLESDeviceImageTranslateDesc;
  OpenGLESDeviceImageTranslateDesc* = EXTENSIBLE RECORD (OpenGLESImageTranslateDesc)
    f_translateX*: SHORTREAL;
    f_translateY*: SHORTREAL;
    f_translateX2*: SHORTREAL;
    f_translateY2*: SHORTREAL;
  END;
VAR
  OpenGLESDeviceImageTranslate__sinit: BOOLEAN;
PROCEDURE OpenGLESDeviceImageTranslate__clinit*();
BEGIN
    IF OpenGLESDeviceImageTranslate__sinit THEN RETURN END;
    OpenGLESDeviceImageTranslate__sinit := TRUE;
    OpenGLESImageTranslate__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESDeviceImageTranslate__clinit;
PROCEDURE OpenGLESDeviceImageTranslate__initFields*(this: OpenGLESDeviceImageTranslate);
BEGIN
    this.f_translateX := 0.0E0;
    this.f_translateY := 0.0E0;
    this.f_translateX2 := 0.0E0;
    this.f_translateY2 := 0.0E0;
END OpenGLESDeviceImageTranslate__initFields;
PROCEDURE OpenGLESDeviceImageTranslate__init_0__p*(this: OpenGLESDeviceImageTranslate);
BEGIN
    OpenGLESImageTranslate__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESDeviceImageTranslate__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESDeviceImageTranslate__init_0__p;
PROCEDURE OpenGLESDeviceImageTranslate__new_0__p*(): Object;
  VAR this: OpenGLESDeviceImageTranslate;
BEGIN
    OpenGLESDeviceImageTranslate__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESDeviceImageTranslate__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESDeviceImageTranslate__new_0__p;
PROCEDURE (VAR this: OpenGLESDeviceImageTranslateDesc) m_translate_4__pOOFF_rV*(l_gl: Object; l_openGLESImage: Object; l_x: SHORTREAL; l_y: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_translate_3__hOFF__cOpenGLESImageProcessor(jgetf_imageProcessor__cOpenGLESImage(l_openGLESImage), l_gl, (OpenGLESDeviceImageTranslate__uget_translateX(this.jself) + ((jgetf_scaleX__cOpenGLESImageProperties(jgetf_openGLESImageProperties__cOpenGLESImage(l_openGLESImage)) * l_x))), (OpenGLESDeviceImageTranslate__uget_translateY(this.jself) + ((jgetf_scaleY__cOpenGLESImageProperties(jgetf_openGLESImageProperties__cOpenGLESImage(l_openGLESImage)) * l_y))));
        IF jr_exc # NIL THEN RETURN END;
END m_translate_4__pOOFF_rV;
PROCEDURE (VAR this: OpenGLESDeviceImageTranslateDesc) m_translate2_2__pOO_rV*(l_gl: Object; l_openGLESImage: Object), EXTENSIBLE;
BEGIN
        jm_translate_3__hOFF__cOpenGLESImageProcessor(jgetf_imageProcessor__cOpenGLESImage(l_openGLESImage), l_gl, OpenGLESDeviceImageTranslate__uget_translateX2(this.jself), OpenGLESDeviceImageTranslate__uget_translateY2(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_translate2_2__pOO_rV;

