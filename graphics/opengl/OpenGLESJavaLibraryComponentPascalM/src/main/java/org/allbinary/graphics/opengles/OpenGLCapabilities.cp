(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLCapabilities extends Object*)
TYPE
  OpenGLCapabilities* = POINTER TO OpenGLCapabilitiesDesc;
  OpenGLCapabilitiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_CUSTOM_GL_SURFACE_VIEW*: BOOLEAN;
    f_stringUtil*: Object;
    f_initialized*: BOOLEAN;
    f_glVersionString*: Object;
    f_glShaderVersionString*: Object;
    f_shaderVersion*: INTEGER;
    f_glRenderer*: Object;
    f_glVendor*: Object;
    f_glExtensions*: Object;
    f_possiblyAccelerated*: BOOLEAN;
    f_acceleratedString*: Object;
    f_maxTextureSize*: INTEGER;
    f_VERSION_1_0*: Object;
    f_VERSION_1_1*: Object;
    f_VERSION_2_0*: Object;
    f_VERSION_3_0*: Object;
    f_VERSION_3_1*: Object;
    f_VERSION_3_2*: Object;
    f_VERSION_HIGHER_THAN_EXISTS*: Object;
    f_VERSION_UNK*: Object;
    f_GL_EXT_GPU_SHADER_100*: Object;
    f_GL_EXT_GPU_SHADER4*: Object;
    f_glVersion*: Object;
    f_glInstanceVersion*: Object;
    f_glExtensionDrawTexture*: BOOLEAN;
    f_glThreedDrawTexture*: BOOLEAN;
    f_glExtensionGPUShader4*: BOOLEAN;
    f_glExtensionGPUShader100*: BOOLEAN;
    f_vertexBufferObjectSupport*: BOOLEAN;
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
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_CUSTOM_GL_SURFACE_VIEW := TRUE;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_initialized := FALSE;
    this.f_glVersionString := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_glShaderVersionString := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_shaderVersion := 0;
    this.f_glRenderer := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_glVendor := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_glExtensions := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_acceleratedString := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_maxTextureSize := 64;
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
    this.f_VERSION_UNK := jr_str("Unk");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GL_EXT_GPU_SHADER_100 := jr_str("GL_ARB_shading_language_100");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GL_EXT_GPU_SHADER4 := jr_str("GL_EXT_gpu_shader4");
    IF jr_exc # NIL THEN RETURN END;
    this.f_glVersion := this.f_glVersionString;
    this.f_glInstanceVersion := this.f_VERSION_UNK;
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
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_requireInitialization_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_requireInitialization_0__p_rV;
(*jparams OpenGLCapabilities__m_initCapabilities_1__pO_rV GL10*)
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_initCapabilities_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_features: Object;
    l_openGLFeatureFactory: Object;
    l_openGLImageSpecificFactory: Object;
    l_stringBuffer: Object;
    l_GL_SHADING_LANGUAGE_VERSION: INTEGER;
    l_fixedES: BOOLEAN;
    l_startIndex: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    l_stringUtil: Object;
    l_maxTextureSizeArray: JIntArray;
    jres_N73266: Object;
    jexc_N73266: Object;
    jtbrk_N73266: BOOLEAN;
    jtcont_N73266: BOOLEAN;
    jres_N73844: Object;
    jexc_N73844: Object;
    jtbrk_N73844: BOOLEAN;
    jtcont_N73844: BOOLEAN;
  PROCEDURE ^ jif_N73727(): Object;
  PROCEDURE ^ jtry_N73266();
  PROCEDURE ^ jtry_N73844();
  PROCEDURE jif_N73727(): Object;
  BEGIN
    IF l_fixedES THEN RETURN NIL ELSE RETURN jm_glGetString_1__hI__cGL10(l_gl, l_GL_SHADING_LANGUAGE_VERSION) END;
  END jif_N73727;
  PROCEDURE jtry_N73266();
  BEGIN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_openGLImageSpecificFactory := OpenGLImageSpecificFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_glVersionString := jm_glGetString_1__hI__cGL10(l_gl, GL10__sget_GL_VERSION());
            IF jr_exc # NIL THEN RETURN END;
            l_GL_SHADING_LANGUAGE_VERSION := 35724;
            l_fixedES := ((this.f_glVersionString # NIL) & (((jm_startsWith_1__hT__cString(this.f_glVersionString, jr_str("OpenGL ES-CM 1.")) OR jm_startsWith_1__hT__cString(this.f_glVersionString, jr_str("OpenGL ES-CL 1."))) OR jm_startsWith_1__hT__cString(this.f_glVersionString, jr_str("OpenGL ES 1.")))));
            IF jr_exc # NIL THEN RETURN END;
            this.f_glShaderVersionString := jif_N73727();
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_glShaderVersionString = NIL) THEN
                this.f_glShaderVersionString := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N73844 := FALSE; jtcont_N73844 := FALSE; jres_N73844 := NIL;
            jtry_N73844(); jres_N73844 := jr_takeExc();
            IF jres_N73844 # NIL THEN
                jexc_N73844 := jr_excObj(jres_N73844);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73844) THEN
                    l_e := jexc_N73844;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, l_METHOD_NAME, l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N73844);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            this.f_glRenderer := jm_glGetString_1__hI__cGL10(l_gl, GL10__sget_GL_RENDERER());
            IF jr_exc # NIL THEN RETURN END;
            this.f_glVendor := jm_glGetString_1__hI__cGL10(l_gl, GL10__sget_GL_VENDOR());
            IF jr_exc # NIL THEN RETURN END;
            this.f_glExtensions := jm_glGetString_1__hI__cGL10(l_gl, GL10__sget_GL_EXTENSIONS());
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_indexOf_1__hT__cString(this.f_glExtensions, this.f_GL_EXT_GPU_SHADER_100) >= 0) THEN
                this.f_glExtensionGPUShader100 := TRUE;
            ELSE
                this.f_glExtensionGPUShader100 := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_indexOf_1__hT__cString(this.f_glExtensions, this.f_GL_EXT_GPU_SHADER4) >= 0) THEN
                this.f_glExtensionGPUShader4 := TRUE;
            ELSE
                this.f_glExtensionGPUShader4 := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_glRenderer = NIL) THEN
                this.f_glRenderer := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_indexOf_1__hT__cString(jm_toLowerCase_0__h__cString(this.f_glRenderer), jr_str("pixelflinger")) >= 0) THEN
                this.f_acceleratedString := jr_concat(jr_str("Probably Not for "), this.f_glRenderer);
                IF jr_exc # NIL THEN RETURN END;
                this.f_possiblyAccelerated := FALSE;
            ELSE
                this.f_acceleratedString := jr_concat(jr_str("Probably for "), this.f_glRenderer);
                IF jr_exc # NIL THEN RETURN END;
                this.f_possiblyAccelerated := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_glExtensionDrawTexture := FALSE;
            IF (this.f_glVersionString = NIL) THEN
                this.f_glVersionString := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
                IF jr_exc # NIL THEN RETURN END;
                this.f_glVersion := this.f_VERSION_UNK;
            ELSIF (jm_indexOf_1__hT__cString(this.f_glVersionString, jr_str(" 1.0")) >= 0) THEN
                this.f_glVersion := this.f_VERSION_1_0;
            ELSIF (jm_indexOf_1__hT__cString(this.f_glVersionString, jr_str(" 1.1")) >= 0) THEN
                this.f_glVersion := this.f_VERSION_1_1;
            ELSIF jm_startsWith_1__hT__cString(this.f_glVersionString, jr_str("OpenGL ES 2.0")) THEN
                this.f_glVersion := this.f_VERSION_2_0;
            ELSIF jm_startsWith_1__hT__cString(this.f_glVersionString, jr_str("OpenGL ES 3.0")) THEN
                this.f_glVersion := this.f_VERSION_3_0;
            ELSIF jm_startsWith_1__hT__cString(this.f_glVersionString, jr_str("OpenGL ES 3.1")) THEN
                this.f_glVersion := this.f_VERSION_3_1;
            ELSIF jm_startsWith_1__hT__cString(this.f_glVersionString, jr_str("OpenGL ES 3.2")) THEN
                this.f_glVersion := this.f_VERSION_3_2;
            ELSE
                this.f_glVersion := this.f_VERSION_UNK;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_GL11(l_gl) THEN
                this.f_glInstanceVersion := this.f_VERSION_1_1;
            ELSIF jisa_GL10(l_gl) THEN
                this.f_glInstanceVersion := this.f_VERSION_1_0;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_glVendor = NIL) THEN
                this.f_glVendor := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_glExtensions = NIL) THEN
                this.f_glExtensions := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_possiblyAccelerated THEN
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("VBO:?")), ((this.f_glInstanceVersion = this.f_VERSION_1_1))), jr_str("||")), OpenGLCapabilities__u_isExtension_1__hO(this.jself, jgetf_OPENGL_VERTEX_BUFFER_OBJECT__cOpenGLFeatureFactory(l_openGLFeatureFactory)))), this.jself, l_METHOD_NAME);
                IF jr_exc # NIL THEN RETURN END;
                IF (((this.f_glInstanceVersion = this.f_VERSION_1_1) OR OpenGLCapabilities__u_isExtension_1__hO(this.jself, jgetf_OPENGL_VERTEX_BUFFER_OBJECT__cOpenGLFeatureFactory(l_openGLFeatureFactory)))) THEN
                    IF AndroidUtil__s_isAndroid_0__h() THEN
                        PreLogUtil__s_put_3__hTOT(jr_str("VBO implementation was detected, but disabled by default for Android"), this.jself, l_METHOD_NAME);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        PreLogUtil__s_put_3__hTOT(jr_str("VBO implementation was detected, but disabled for now"), this.jself, l_METHOD_NAME);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL_AUTO_SELECT__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
                IF this.f_vertexBufferObjectSupport THEN
                    jm_setImageFactory_1__hO__cOpenGLImageSpecificFactory(l_openGLImageSpecificFactory, OpenGLESGL11VBOImageFactory__new_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("OpenGL is on but "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, jgetf_OPENGL_DRAW_TEXTURE__cOpenGLFeatureFactory(l_openGLFeatureFactory)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" was not available"));
                    IF jr_exc # NIL THEN RETURN END;
                    PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setImageFactory_1__hO__cOpenGLImageSpecificFactory(l_openGLImageSpecificFactory, OpenGLESGL10ImageFactory__new_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, jgetf_OPENGL_AUTO_SELECT__cOpenGLFeatureFactory(l_openGLFeatureFactory)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" is not on"));
                IF jr_exc # NIL THEN RETURN END;
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
                IF jr_exc # NIL THEN RETURN END;
                jm_setImageFactory_1__hO__cOpenGLImageSpecificFactory(l_openGLImageSpecificFactory, OpenGLESGL10ImageFactory__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_maxTextureSizeArray := jr_newIntArray(1);
            IF jr_exc # NIL THEN RETURN END;
            jm_glGetIntegerv_3__hIAII__cGL10(l_gl, GL10__sget_GL_MAX_TEXTURE_SIZE(), l_maxTextureSizeArray, 0);
            IF jr_exc # NIL THEN RETURN END;
            this.f_maxTextureSize := l_maxTextureSizeArray.a[0];
            this.f_initialized := TRUE;
  END jtry_N73266;
  PROCEDURE jtry_N73844();
  BEGIN
                IF ((this.f_glShaderVersionString # NIL) & (jm_indexOf_1__hC__cString(this.f_glShaderVersionString, 46) >= 0)) THEN
                    l_startIndex := jm_lastIndexOf_1__hC__cString(this.f_glShaderVersionString, 32);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_startIndex >= 0) THEN
                        this.f_glShaderVersionString := jm_substring_1__hI__cString(this.f_glShaderVersionString, (l_startIndex + 1));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_shaderVersion := Integer__s_parseInt_1__hT(jm_replace_2__hTT__cString(this.f_glShaderVersionString, jgetf_PERIOD__cCommonSeps(CommonSeps__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N73844;
BEGIN
        l_METHOD_NAME := jr_str("initGLCapabilities");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73266 := FALSE; jtcont_N73266 := FALSE; jres_N73266 := NIL;
        jtry_N73266(); jres_N73266 := jr_takeExc();
        IF jres_N73266 # NIL THEN
            jexc_N73266 := jr_excObj(jres_N73266);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73266) THEN
                l_e := jexc_N73266;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, l_METHOD_NAME, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73266);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_initCapabilities_1__pO_rV;
(*jparams OpenGLCapabilities__m_isExtension_1__pO_rZ OpenGLFeature*)
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isExtension_1__pO_rZ*(l_gameFeature: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jm_indexOf_1__hT__cString(this.f_glExtensions, jm_getName_0__h__cOpenGLFeature(l_gameFeature));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_index >= 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isExtension_1__pO_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isGlExtensionDrawTexture_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN this.f_glExtensionDrawTexture;
    RETURN FALSE;
END m_isGlExtensionDrawTexture_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isGlExtensionGPUShader100_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_glExtensionGPUShader100;
    RETURN FALSE;
END m_isGlExtensionGPUShader100_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isGlExtensionGPUShader4_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN this.f_glExtensionGPUShader4;
    RETURN FALSE;
END m_isGlExtensionGPUShader4_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_getGlVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_glVersion;
    RETURN NIL;
END m_getGlVersion_0__p_rT;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_getGlVersionString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_glVersionString;
    RETURN NIL;
END m_getGlVersionString_0__p_rT;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_getGlShaderVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_glShaderVersionString;
    RETURN NIL;
END m_getGlShaderVersion_0__p_rT;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isGlThreedDrawTexture_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN this.f_glThreedDrawTexture;
    RETURN FALSE;
END m_isGlThreedDrawTexture_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_getGlRenderer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_glRenderer;
    RETURN NIL;
END m_getGlRenderer_0__p_rT;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isVertexBufferObjectSupport_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN this.f_vertexBufferObjectSupport;
    RETURN FALSE;
END m_isVertexBufferObjectSupport_0__p_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_isTextureSizeValid_1__pI_rZ*(l_widthAndHeight: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        OpenGLCapabilities__u_requireInitialization_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (this.f_maxTextureSize >= l_widthAndHeight) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isTextureSizeValid_1__pI_rZ;
PROCEDURE (VAR this: OpenGLCapabilitiesDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_stringBuffer: Object;
    l_tokenizer: Object;
    l_list: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N78580: Object;
    jexc_N78580: Object;
    jtbrk_N78580: BOOLEAN;
    jtcont_N78580: BOOLEAN;
  PROCEDURE jtry_N78580();
  BEGIN
            l_tokenizer := Tokenizer__new_1__hT(jgetf_SPACE__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getTokensFromString_2__hTO__cTokenizer(l_tokenizer, this.f_glExtensions, BasicArrayListD__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index)));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78580;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("GL_VERSION: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_glVersionString);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" GL_SHADING_LANGUAGE_VERSION: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_glShaderVersionString);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" GL_RENDERER: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_glRenderer);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" GL_VENDOR: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_glVendor);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Is Accelerated: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_acceleratedString);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" VBO Support: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, OpenGLCapabilities__u_isVertexBufferObjectSupport_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Max Texture Size: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_maxTextureSize);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" GL_EXTENSIONS: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N78580 := FALSE; jtcont_N78580 := FALSE; jres_N78580 := NIL;
        jtry_N78580(); jres_N78580 := jr_takeExc();
        IF jres_N78580 # NIL THEN
            jexc_N78580 := jr_excObj(jres_N78580);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78580) THEN
                l_e := jexc_N78580;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_TOSTRING__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N78580);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

