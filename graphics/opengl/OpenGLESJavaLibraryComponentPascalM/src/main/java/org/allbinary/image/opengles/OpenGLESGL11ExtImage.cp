(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESGL11ExtImage extends OpenGLESImage*)
TYPE
  OpenGLESGL11ExtImage* = POINTER TO OpenGLESGL11ExtImageDesc;
  OpenGLESGL11ExtImageDesc* = EXTENSIBLE RECORD (OpenGLESImageDesc)
    f_logUtil*: Object;
    f_a*: INTEGER;
    f_rectangle*: JIntArray;
  END;
VAR
  OpenGLESGL11ExtImage__sinit: BOOLEAN;
PROCEDURE OpenGLESGL11ExtImage__clinit*();
BEGIN
    IF OpenGLESGL11ExtImage__sinit THEN RETURN END;
    OpenGLESGL11ExtImage__sinit := TRUE;
    OpenGLESImage__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL11ExtImage__clinit;
PROCEDURE OpenGLESGL11ExtImage__initFields*(this: OpenGLESGL11ExtImage);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL11ExtImage__initFields;
PROCEDURE OpenGLESGL11ExtImage__init_3__pOOO*(this: OpenGLESGL11ExtImage; l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object);
BEGIN
        OpenGLESImage__init_3__hOOO(this, l_image, l_bitmapFactory, l_textureFactory);
        IF jr_exc # NIL THEN RETURN END;
        OpenGLESGL11ExtImage__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        OpenGLESGL11ExtImage__u_onDisplayChangeEvent_1__hO(this, jgetf_displayChangeEvent__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_rectangle := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(4), 0, 0), 1, OpenGLESGL11ExtImage__u_getHeight_0__h(this)), 2, OpenGLESGL11ExtImage__u_getWidth_0__h(this)), 3, (-OpenGLESGL11ExtImage__u_getHeight_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL11ExtImage__init_3__pOOO;
PROCEDURE OpenGLESGL11ExtImage__new_3__pOOO*(l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object): Object;
  VAR this: OpenGLESGL11ExtImage;
BEGIN
    OpenGLESGL11ExtImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGL11ExtImage__init_3__pOOO(this, l_image, l_bitmapFactory, l_textureFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGL11ExtImage__new_3__pOOO;
PROCEDURE (VAR this: OpenGLESGL11ExtImageDesc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76440: Object;
    jexc_N76440: Object;
    jtbrk_N76440: BOOLEAN;
    jtcont_N76440: BOOLEAN;
  PROCEDURE jtry_N76440();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onResize"));
            IF jr_exc # NIL THEN RETURN END;
            this.f_a := (jm_getLastHeight_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h()) - OpenGLESGL11ExtImage__u_getHeight_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76440;
BEGIN
        jtbrk_N76440 := FALSE; jtcont_N76440 := FALSE; jres_N76440 := NIL;
        jtry_N76440(); jres_N76440 := jr_takeExc();
        IF jres_N76440 # NIL THEN
            jexc_N76440 := jr_excObj(jres_N76440);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76440) THEN
                l_e := jexc_N76440;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onResize"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76440);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: OpenGLESGL11ExtImageDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_gl11: Object;
BEGIN
        OpenGLESGL11ExtImage__u_onDisplayChangeEvent_1__hO(this.jself, jgetf_displayChangeEvent__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_gl11 := jcast_GL11(l_gl);
        IF jr_exc # NIL THEN RETURN END;
        IF OpenGLESGL11ExtImage__super_initTexture_1__hO(this.jself, l_gl11) THEN
            jm_load_6__hOIIOIZ__cPlatformTextureBaseFactory(this.f_textureFactory, l_gl11, GL10__sget_GL_TEXTURE_2D(), 0, this.jself, 0, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_glTexParameteriv_4__hIIAII__cGL11(l_gl11, GL10__sget_GL_TEXTURE_2D(), GL11Ext__sget_GL_TEXTURE_CROP_RECT_OES(), this.f_rectangle, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisable_1__hI__cGL11(l_gl11, GL10__sget_GL_TEXTURE_2D());
            IF jr_exc # NIL THEN RETURN END;
            jm_logError_2__hOO__cOpenGLLogUtil(OpenGLLogUtil__s_getInstance_0__h(), l_gl11, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLESGL11ExtImageDesc) m_draw_4__pOIII_rV*(l_gl_j1: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_gl11Ext: Object;
BEGIN
        jm_glEnable_1__hI__cGL10(l_gl_j1, GL10__sget_GL_TEXTURE_2D());
        IF jr_exc # NIL THEN RETURN END;
        jm_glBindTexture_2__hII__cGL10(l_gl_j1, GL10__sget_GL_TEXTURE_2D(), jgetf_textureID__cOpenGLESImageProperties(this.f_openGLESImageProperties));
        IF jr_exc # NIL THEN RETURN END;
        l_gl11Ext := jcast_GL11Ext(l_gl_j1);
        IF jr_exc # NIL THEN RETURN END;
        jm_glDrawTexfOES_5__hFFFFF__cGL11Ext(l_gl11Ext, jr_d2f(l_x), jr_d2f(((this.f_a - l_y))), jr_d2f(l_z), jr_d2f(OpenGLESGL11ExtImage__u_getWidth_0__h(this.jself)), jr_d2f(OpenGLESGL11ExtImage__u_getHeight_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_glDisable_1__hI__cGL10(l_gl_j1, GL10__sget_GL_TEXTURE_2D());
        IF jr_exc # NIL THEN RETURN END;
END m_draw_4__pOIII_rV;

