(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLConfiguration extends Object*)
TYPE
  OpenGLConfiguration* = POINTER TO OpenGLConfigurationDesc;
  OpenGLConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_FILE*: Object;
    f_commonStrings*: Object;
    f_tsUtil*: Object;
    f_opengl*: BOOLEAN;
    f_type*: Object;
    f_imageColor*: Object;
    f_color*: Object;
    f_versionSelector*: Object;
  END;
VAR
  OpenGLConfiguration__sinit: BOOLEAN;
  OpenGLConfiguration__sv_instance*: Object;
PROCEDURE OpenGLConfiguration__sget_instance*(): Object; BEGIN OpenGLConfiguration__clinit(); RETURN OpenGLConfiguration__sv_instance END OpenGLConfiguration__sget_instance;
PROCEDURE OpenGLConfiguration__sset_instance*(v: Object): Object; BEGIN OpenGLConfiguration__clinit(); OpenGLConfiguration__sv_instance := v; RETURN v END OpenGLConfiguration__sset_instance;
PROCEDURE OpenGLConfiguration__clinit*();
BEGIN
    IF OpenGLConfiguration__sinit THEN RETURN END;
    OpenGLConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLConfiguration__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END OpenGLConfiguration__clinit;
PROCEDURE OpenGLConfiguration__initFields*(this: OpenGLConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_FILE := jr_str("OpenGLConfiguration.dat");
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_opengl := FALSE;
    this.f_type := jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageColor := jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_color := jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_versionSelector := jgetf_OPENGL_AUTO_SELECT__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END OpenGLConfiguration__initFields;
PROCEDURE OpenGLConfiguration__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (OpenGLConfiguration__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(OpenGLConfiguration__sget_instance(), OpenGLConfiguration__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_OpenGLConfiguration(OpenGLConfiguration__sget_instance());
    RETURN NIL;
END OpenGLConfiguration__s_getInstance_0__p;
PROCEDURE OpenGLConfiguration__init_0__p*(this: OpenGLConfiguration);
  VAR
    l_e: Object;
    jres_N73640: Object;
    jexc_N73640: Object;
    jtbrk_N73640: BOOLEAN;
    jtcont_N73640: BOOLEAN;
  PROCEDURE jtry_N73640();
  BEGIN
            IF jm_isFile_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), this.f_FILE) THEN
                OpenGLConfiguration__u_read_0__h(this);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                OpenGLConfiguration__u_write_0__h(this);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73640;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73640 := FALSE; jtcont_N73640 := FALSE; jres_N73640 := NIL;
        jtry_N73640(); jres_N73640 := jr_takeExc();
        IF jres_N73640 # NIL THEN
            jexc_N73640 := jr_excObj(jres_N73640);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73640) THEN
                l_e := jexc_N73640;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73640);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END OpenGLConfiguration__init_0__p;
PROCEDURE OpenGLConfiguration__new_0__p*(): Object;
  VAR this: OpenGLConfiguration;
BEGIN
    OpenGLConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLConfiguration__new_0__p;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_read_0__p_rV*(), EXTENSIBLE;
  VAR
    l_openGLFeatureFactory: Object;
    l_fileInputStreamFactory: Object;
    l_fileInputStream: Object;
    l_dataInputStream: Object;
    l_openGLValue: INTEGER;
    l_version: Object;
    l_type_j1: Object;
    l_imageColor_j1: Object;
    l_color_j1: Object;
BEGIN
        l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_fileInputStreamFactory := FileStreamFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_fileInputStream := jm_getFileInputStreamInstance_2__hTT__cFileStreamFactory(l_fileInputStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_FILE);
        IF jr_exc # NIL THEN RETURN END;
        l_dataInputStream := DataInputStream__new_1__hO(l_fileInputStream);
        IF jr_exc # NIL THEN RETURN END;
        l_openGLValue := jm_readInt_0__h__cDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_openGLValue = 0) THEN
            OpenGLConfiguration__u_setOpenGL_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_openGLValue = 1) THEN
            OpenGLConfiguration__u_setOpenGL_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Invalid OpenGL Setting")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_version := jm_readUTF_0__h__cDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_version, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_AUTO_SELECT__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setVersionSelector_1__hO(this.jself, jgetf_OPENGL_AUTO_SELECT__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_version, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_MINIMUM__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setVersionSelector_1__hO(this.jself, jgetf_OPENGL_MINIMUM__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("OpenGLConfiguration: Error reading version selector: "), l_version)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_type_j1 := jm_readUTF_0__h__cDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_type_j1, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setType_1__hO(this.jself, jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_type_j1, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_AND_GAME_HAVE_DIFFERENT_THREADS__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setType_1__hO(this.jself, jgetf_OPENGL_AND_GAME_HAVE_DIFFERENT_THREADS__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("OpenGLConfiguration: Error reading image color")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_imageColor_j1 := jm_readUTF_0__h__cDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_imageColor_j1, jm_getName_0__h__cOpenGLFeature(jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setImageColor_1__hO(this.jself, jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_imageColor_j1, jm_getName_0__h__cOpenGLFeature(jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setImageColor_1__hO(this.jself, jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_imageColor_j1, jm_getName_0__h__cOpenGLFeature(jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setImageColor_1__hO(this.jself, jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("OpenGLConfiguration: Error reading image color: "), l_imageColor_j1)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_color_j1 := jm_readUTF_0__h__cDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_color_j1, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setColor_1__hO(this.jself, jgetf_OPENGL_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_color_j1, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_COLOR_DEPTH_565__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setColor_1__hO(this.jself, jgetf_OPENGL_COLOR_DEPTH_565__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_color_j1, jm_getName_0__h__cOpenGLFeature(jgetf_OPENGL_COLOR_DEPTH_8888__cOpenGLFeatureFactory(l_openGLFeatureFactory))) = 0) THEN
            OpenGLConfiguration__u_setColor_1__hO(this.jself, jgetf_OPENGL_COLOR_DEPTH_8888__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("OpenGLConfiguration: Error reading color: "), l_color_j1)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Read Configuration: "), OpenGLConfiguration__u_toString_0__h(this.jself)), this.jself, jr_str("read"));
        IF jr_exc # NIL THEN RETURN END;
END m_read_0__p_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_write_0__p_rV*(), EXTENSIBLE;
  VAR
    l_closeable: Object;
    l_fileInputStreamFactory: Object;
    l_fileOutputStream: Object;
    l_dataOutputStream: Object;
    l_e: Object;
    jres_N75858: Object;
    jexc_N75858: Object;
    jtbrk_N75858: BOOLEAN;
    jtcont_N75858: BOOLEAN;
  PROCEDURE jtry_N75858();
  BEGIN
            PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Write Configuration: "), OpenGLConfiguration__u_toString_0__h(this.jself)), this.jself, jr_str("write"));
            IF jr_exc # NIL THEN RETURN END;
            l_fileInputStreamFactory := FileStreamFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_fileOutputStream := jm_getFileOutputStreamInstance_2__hTT__cFileStreamFactory(l_fileInputStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_FILE);
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := AbDataOutputStream__new_1__hO(l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            l_closeable := l_dataOutputStream;
            IF OpenGLConfiguration__u_isOpenGL_0__h(this.jself) THEN
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 0);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, jm_getName_0__h__cOpenGLFeature(OpenGLConfiguration__u_getVersionSelector_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, jm_getName_0__h__cOpenGLFeature(OpenGLConfiguration__u_getType_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, jm_getName_0__h__cOpenGLFeature(OpenGLConfiguration__u_getImageColor_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, jm_getName_0__h__cOpenGLFeature(OpenGLConfiguration__u_getColor_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75858;
BEGIN
        l_closeable := NullCloseable__sget_NULL_CLOSEABLE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N75858 := FALSE; jtcont_N75858 := FALSE; jres_N75858 := NIL;
        jtry_N75858(); jres_N75858 := jr_takeExc();
        IF jres_N75858 # NIL THEN
            jexc_N75858 := jr_excObj(jres_N75858);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75858) THEN
                l_e := jexc_N75858;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_closeable);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75858);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_closeable);
            IF jr_exc # NIL THEN RETURN END;
END m_write_0__p_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_features: Object;
    l_openGLFeatureFactory: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isChangedFeature_1__hO__cChangedGameFeatureListener(ChangedGameFeatureListener__s_getInstance_0__h(), jgetf_STATIC__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF OpenGLConfiguration__u_isOpenGL_0__h(this.jself) THEN
                IF ((jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL_2D__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL_3D__cOpenGLFeatureFactory(l_openGLFeatureFactory))) OR jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL_2D_AND_3D__cOpenGLFeatureFactory(l_openGLFeatureFactory))) THEN
                    IF (~jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()))) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Turning on OpenGL as Default"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Using OpenGL Type Feature: "), jr_strO(OpenGLConfiguration__u_getType_0__h(this.jself))), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addDefault_1__hO__cFeatures(l_features, OpenGLConfiguration__u_getType_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Using OpenGL ImageColor Feature: "), jr_strO(OpenGLConfiguration__u_getImageColor_0__h(this.jself))), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addDefault_1__hO__cFeatures(l_features, OpenGLConfiguration__u_getImageColor_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Using OpenGL Color Feature: "), jr_strO(OpenGLConfiguration__u_getColor_0__h(this.jself))), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addDefault_1__hO__cFeatures(l_features, OpenGLConfiguration__u_getColor_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Using OpenGL Version Selector Feature: "), jr_strO(OpenGLConfiguration__u_getVersionSelector_0__h(this.jself))), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_addDefault_1__hO__cFeatures(l_features, OpenGLConfiguration__u_getVersionSelector_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("OpenGL is enabled, but this game does not support OpenGL (Probably from installing with the same package name from a game that had OpenGL available)"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("OpenGL is Off"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF (OpenGLConfiguration__u_isOpenGL_0__h(this.jself) & (~jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())))) THEN
                PreLogUtil__s_put_3__hTOT(jr_str("OpenGL is set but not Enabled since statics where not cleared (Reboot or Complete exit is Required)"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(OpenGLConfiguration__u_toString_0__h(this.jself), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_update_2__pOZ_rV*(l_gameFeature: Object; l_colorLocked: BOOLEAN), EXTENSIBLE;
  VAR
    l_features: Object;
    l_openGLFeatureFactory: Object;
    l_modified: BOOLEAN;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_modified := FALSE;
        IF (l_gameFeature = jgetf_OPENGL__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
            IF jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature) THEN
                IF (~OpenGLConfiguration__u_isOpenGL_0__h(this.jself)) THEN
                    OpenGLConfiguration__u_setOpenGL_1__hZ(this.jself, TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                    l_modified := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF OpenGLConfiguration__u_isOpenGL_0__h(this.jself) THEN
                    OpenGLConfiguration__u_setOpenGL_1__hZ(this.jself, FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                    l_modified := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_gameFeature = jgetf_OPENGL_AND_GAME_HAVE_DIFFERENT_THREADS__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR (l_gameFeature = jgetf_OPENGL_AS_GAME_THREAD__cOpenGLFeatureFactory(l_openGLFeatureFactory))) THEN
            IF jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature) THEN
                IF (l_gameFeature # OpenGLConfiguration__u_getType_0__h(this.jself)) THEN
                    OpenGLConfiguration__u_setType_1__hO(this.jself, jcast_OpenGLFeature(l_gameFeature));
                    IF jr_exc # NIL THEN RETURN END;
                    l_modified := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (((l_gameFeature = jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR (l_gameFeature = jgetf_IMAGE_COLOR_DEPTH_565__cOpenGLFeatureFactory(l_openGLFeatureFactory))) OR (l_gameFeature = jgetf_IMAGE_COLOR_DEPTH_8888__cOpenGLFeatureFactory(l_openGLFeatureFactory))) THEN
            IF jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature) THEN
                IF (OpenGLConfiguration__u_getImageColor_0__h(this.jself) # l_gameFeature) THEN
                    OpenGLConfiguration__u_setImageColor_1__hO(this.jself, jcast_OpenGLFeature(l_gameFeature));
                    IF jr_exc # NIL THEN RETURN END;
                    IF l_colorLocked THEN
                        IF (l_gameFeature = jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
                            OpenGLConfiguration__u_setColor_1__hO(this.jself, jgetf_OPENGL_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_gameFeature = jgetf_IMAGE_COLOR_DEPTH_565__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
                            OpenGLConfiguration__u_setColor_1__hO(this.jself, jgetf_OPENGL_COLOR_DEPTH_565__cOpenGLFeatureFactory(l_openGLFeatureFactory));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_gameFeature = jgetf_IMAGE_COLOR_DEPTH_8888__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
                            OpenGLConfiguration__u_setColor_1__hO(this.jself, jgetf_OPENGL_COLOR_DEPTH_8888__cOpenGLFeatureFactory(l_openGLFeatureFactory));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    l_modified := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (((l_gameFeature = jgetf_OPENGL_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR (l_gameFeature = jgetf_OPENGL_COLOR_DEPTH_565__cOpenGLFeatureFactory(l_openGLFeatureFactory))) OR (l_gameFeature = jgetf_OPENGL_COLOR_DEPTH_8888__cOpenGLFeatureFactory(l_openGLFeatureFactory))) THEN
            IF jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature) THEN
                IF (OpenGLConfiguration__u_getColor_0__h(this.jself) # l_gameFeature) THEN
                    OpenGLConfiguration__u_setColor_1__hO(this.jself, jcast_OpenGLFeature(l_gameFeature));
                    IF jr_exc # NIL THEN RETURN END;
                    l_modified := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_gameFeature = jgetf_OPENGL_AUTO_SELECT__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR (l_gameFeature = jgetf_OPENGL_MINIMUM__cOpenGLFeatureFactory(l_openGLFeatureFactory))) THEN
            IF jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature) THEN
                OpenGLConfiguration__u_setVersionSelector_1__hO(this.jself, jcast_OpenGLFeature(l_gameFeature));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_modified := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF l_modified THEN
            OpenGLConfiguration__u_write_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_2__pOZ_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_setOpenGL_1__pZ_rV*(l_opengl: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_opengl := l_opengl;
END m_setOpenGL_1__pZ_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_isOpenGL_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_opengl;
    RETURN FALSE;
END m_isOpenGL_0__p_rZ;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_setImageColor_1__pO_rV*(l_imageColor: Object), EXTENSIBLE;
BEGIN
        this.f_imageColor := l_imageColor;
END m_setImageColor_1__pO_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_getImageColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageColor;
    RETURN NIL;
END m_getImageColor_0__p_rO;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_setColor_1__pO_rV*(l_color: Object), EXTENSIBLE;
BEGIN
        this.f_color := l_color;
END m_setColor_1__pO_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_getColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_color;
    RETURN NIL;
END m_getColor_0__p_rO;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_setVersionSelector_1__pO_rV*(l_versionSelector: Object), EXTENSIBLE;
BEGIN
        this.f_versionSelector := l_versionSelector;
END m_setVersionSelector_1__pO_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_getVersionSelector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_versionSelector;
    RETURN NIL;
END m_getVersionSelector_0__p_rO;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_setType_1__pO_rV*(l_type: Object), EXTENSIBLE;
BEGIN
        this.f_type := l_type;
END m_setType_1__pO_rV;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_getType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN NIL;
END m_getType_0__p_rO;
PROCEDURE (VAR this: OpenGLConfigurationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_stringUtil: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isOpenGL: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, OpenGLConfiguration__u_isOpenGL_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" VersionSelector: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, OpenGLConfiguration__u_getVersionSelector_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Type: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, OpenGLConfiguration__u_getType_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Image Color: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, OpenGLConfiguration__u_getImageColor_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Color: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, OpenGLConfiguration__u_getColor_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

