(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLCapabilities extends Object*)
TYPE
  OpenGLCapabilities* = POINTER TO OpenGLCapabilitiesDesc;
  OpenGLCapabilitiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_CUSTOM_GL_SURFACE_VIEW*: BOOLEAN;
    f_VERSION_1_0*: Object;
    f_VERSION_1_1*: Object;
    f_VERSION_2_0*: Object;
    f_VERSION_3_0*: Object;
    f_VERSION_3_1*: Object;
    f_VERSION_3_2*: Object;
    f_VERSION_HIGHER_THAN_EXISTS*: Object;
    f_glVersion*: Object;
    f_shaderVersion*: INTEGER;
    f_glInstanceVersion*: Object;
    f_maxTextureSize*: INTEGER;
  END;
VAR
  OpenGLCapabilities__sinit: BOOLEAN;
  OpenGLCapabilities__sv_instance*: Object;
PROCEDURE OpenGLCapabilities__sget_instance*(): Object; BEGIN OpenGLCapabilities__clinit(); RETURN OpenGLCapabilities__sv_instance END OpenGLCapabilities__sget_instance;
PROCEDURE OpenGLCapabilities__sset_instance*(v: Object): Object; BEGIN OpenGLCapabilities__clinit(); OpenGLCapabilities__sv_instance := v; RETURN v END OpenGLCapabilities__sset_instance;
PROCEDURE OpenGLCapabilities__clinit*();
BEGIN
    IF OpenGLCapabilities__sinit THEN RETURN END;
    OpenGLCapabilities__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLCapabilities__sv_instance := OpenGLCapabilities__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLCapabilities__clinit;
PROCEDURE OpenGLCapabilities__initFields*(this: OpenGLCapabilities);
BEGIN
    this.f_CUSTOM_GL_SURFACE_VIEW := TRUE;
    this.f_VERSION_1_0 := jr_str("1.0");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERSION_1_1 := jr_str("1.1");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERSION_2_0 := jr_str("2.0");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERSION_3_0 := jr_str("3.0");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERSION_3_1 := jr_str("3.1");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERSION_3_2 := jr_str("3.2");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERSION_HIGHER_THAN_EXISTS := jr_str("999.999");
    IF jr_exc # NIL THEN RETURN END;
    this.f_glVersion := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_shaderVersion := 0;
    this.f_glInstanceVersion := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_maxTextureSize := 64;
END OpenGLCapabilities__initFields;
PROCEDURE OpenGLCapabilities__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLCapabilities__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLCapabilities__sget_instance();
    RETURN NIL;
END OpenGLCapabilities__s_getInstance_0__p;
PROCEDURE OpenGLCapabilities__init_0__p*(this: OpenGLCapabilities);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLCapabilities__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLCapabilities__init_0__p;
PROCEDURE OpenGLCapabilities__new_0__p*(): Object;
  VAR this: OpenGLCapabilities;
BEGIN
    OpenGLCapabilities__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLCapabilities__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLCapabilities__new_0__p;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_initCapabilities_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_initCapabilities_1__pO_rV;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isGlExtensionDrawTexture_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isGlExtensionDrawTexture_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_getGlVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_glVersion;
    RETURN NIL;
END m_getGlVersion_0__p_rT;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isVertexBufferObjectSupport_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isVertexBufferObjectSupport_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isTextureSizeValid_1__pI_rZ*(l_widthAndHeight: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isTextureSizeValid_1__pI_rZ;

