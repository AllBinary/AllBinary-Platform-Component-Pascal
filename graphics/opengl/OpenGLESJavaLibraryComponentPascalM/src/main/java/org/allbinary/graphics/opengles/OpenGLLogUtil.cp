(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLLogUtil extends Object*)
TYPE
  OpenGLLogUtil* = POINTER TO OpenGLLogUtilDesc;
  OpenGLLogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MAX_TEXTURE*: Object;
    f_LOG_ERROR*: Object;
    f_IMAGE*: Object;
  END;
VAR
  OpenGLLogUtil__sinit: BOOLEAN;
  OpenGLLogUtil__sv_instance*: Object;
PROCEDURE OpenGLLogUtil__sget_instance*(): Object; BEGIN OpenGLLogUtil__clinit(); RETURN OpenGLLogUtil__sv_instance END OpenGLLogUtil__sget_instance;
PROCEDURE OpenGLLogUtil__sset_instance*(v: Object): Object; BEGIN OpenGLLogUtil__clinit(); OpenGLLogUtil__sv_instance := v; RETURN v END OpenGLLogUtil__sset_instance;
PROCEDURE OpenGLLogUtil__clinit*();
BEGIN
    IF OpenGLLogUtil__sinit THEN RETURN END;
    OpenGLLogUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLLogUtil__sv_instance := OpenGLLogUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLLogUtil__clinit;
PROCEDURE OpenGLLogUtil__initFields*(this: OpenGLLogUtil);
BEGIN
    this.f_MAX_TEXTURE := jr_str(" Max Texture Size: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOG_ERROR := jr_str("logError");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE := jr_str(" Image: ");
    IF jr_exc # NIL THEN RETURN END;
END OpenGLLogUtil__initFields;
PROCEDURE OpenGLLogUtil__init_0__p*(this: OpenGLLogUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLLogUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLLogUtil__init_0__p;
PROCEDURE OpenGLLogUtil__new_0__p*(): Object;
  VAR this: OpenGLLogUtil;
BEGIN
    OpenGLLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLLogUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLLogUtil__new_0__p;
PROCEDURE OpenGLLogUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLLogUtil__sget_instance();
    RETURN NIL;
END OpenGLLogUtil__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLLogUtilDesc) m_logError_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_error: INTEGER;
    l_stringBuffer: Object;
    l_maxTextureSize: JIntArray;
BEGIN
        l_error := jm_glGetError_0__h__cGL10(l_gl);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_error # GL10__sget_GL_NO_ERROR()) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_GL_ERROR_LABEL__cOpenGLStrings(OpenGLStrings__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_error);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_error = 1281) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_MAX_TEXTURE);
                IF jr_exc # NIL THEN RETURN END;
                l_maxTextureSize := jr_newIntArray(1);
                IF jr_exc # NIL THEN RETURN END;
                jm_glGetIntegerv_3__hIAII__cGL10(l_gl, GL10__sget_GL_MAX_TEXTURE_SIZE(), l_maxTextureSize, 0);
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_maxTextureSize.a[0]);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_error = 1280) THEN
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_SET__cOpenGLStrings(OpenGLStrings__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                ForcedLogUtil__s_log_2__hTO(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_logError_1__pO_rV;
PROCEDURE (VAR this: OpenGLLogUtilDesc) m_logError_2__pOO_rV*(l_gl: Object; l_image: Object), EXTENSIBLE;
  VAR
    l_error: INTEGER;
    l_stringBuffer: Object;
    l_maxTextureSize: JIntArray;
BEGIN
        l_error := jm_glGetError_0__h__cGL10(l_gl);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_error # GL10__sget_GL_NO_ERROR()) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_GL_ERROR_LABEL__cOpenGLStrings(OpenGLStrings__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_error);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_error = 1281) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_MAX_TEXTURE);
                IF jr_exc # NIL THEN RETURN END;
                l_maxTextureSize := jr_newIntArray(1);
                IF jr_exc # NIL THEN RETURN END;
                jm_glGetIntegerv_3__hIAII__cGL10(l_gl, GL10__sget_GL_MAX_TEXTURE_SIZE(), l_maxTextureSize, 0);
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_maxTextureSize.a[0]);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IMAGE);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cImage(l_image));
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_LOG_ERROR);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_logError_2__pOO_rV;

