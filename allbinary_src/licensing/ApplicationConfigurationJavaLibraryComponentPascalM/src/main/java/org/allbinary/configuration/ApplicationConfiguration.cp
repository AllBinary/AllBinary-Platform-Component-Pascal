(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.configuration*)

(*jclass ApplicationConfiguration extends Object*)
TYPE
  ApplicationConfiguration* = POINTER TO ApplicationConfigurationDesc;
  ApplicationConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_fullscreen*: BOOLEAN;
    f_showTitleBar*: BOOLEAN;
    f_progressBarView*: BOOLEAN;
    f_FILE*: Object;
  END;
VAR
  ApplicationConfiguration__sinit: BOOLEAN;
  ApplicationConfiguration__sv_instance*: Object;
PROCEDURE ApplicationConfiguration__sget_instance*(): Object; BEGIN ApplicationConfiguration__clinit(); RETURN ApplicationConfiguration__sv_instance END ApplicationConfiguration__sget_instance;
PROCEDURE ApplicationConfiguration__sset_instance*(v: Object): Object; BEGIN ApplicationConfiguration__clinit(); ApplicationConfiguration__sv_instance := v; RETURN v END ApplicationConfiguration__sset_instance;
PROCEDURE ApplicationConfiguration__clinit*();
BEGIN
    IF ApplicationConfiguration__sinit THEN RETURN END;
    ApplicationConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ApplicationConfiguration__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ApplicationConfiguration__clinit;
PROCEDURE ApplicationConfiguration__initFields*(this: ApplicationConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fullscreen := TRUE;
    this.f_showTitleBar := FALSE;
    this.f_progressBarView := FALSE;
    this.f_FILE := jr_str("ReloadConfiguration.dat");
    IF jr_exc # NIL THEN RETURN END;
END ApplicationConfiguration__initFields;
PROCEDURE ApplicationConfiguration__s_getInstance_0__p*(): Object;
BEGIN
    ApplicationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (ApplicationConfiguration__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(ApplicationConfiguration__sget_instance(), ApplicationConfiguration__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ApplicationConfiguration(ApplicationConfiguration__sget_instance());
    RETURN NIL;
END ApplicationConfiguration__s_getInstance_0__p;
PROCEDURE ApplicationConfiguration__init_0__p*(this: ApplicationConfiguration);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N72688: Object;
    jexc_N72688: Object;
    jtbrk_N72688: BOOLEAN;
    jtcont_N72688: BOOLEAN;
  PROCEDURE jtry_N72688();
  BEGIN
            IF jm_isFile_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), this.f_FILE) THEN
                ApplicationConfiguration__u_read_0__h(this);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                ApplicationConfiguration__u_write_0__h(this);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72688;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ApplicationConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72688 := FALSE; jtcont_N72688 := FALSE; jres_N72688 := NIL;
        jtry_N72688(); jres_N72688 := jr_takeExc();
        IF jres_N72688 # NIL THEN
            jexc_N72688 := jr_excObj(jres_N72688);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72688) THEN
                l_e := jexc_N72688;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72688);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ApplicationConfiguration__init_0__p;
PROCEDURE ApplicationConfiguration__new_0__p*(): Object;
  VAR this: ApplicationConfiguration;
BEGIN
    ApplicationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ApplicationConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ApplicationConfiguration__new_0__p;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_read_0__p_rV*(), EXTENSIBLE;
  VAR
    l_fileInputStreamFactory: Object;
    l_fileInputStream: Object;
    l_dataInputStream: Object;
    l_fullScreen: INTEGER;
    l_progressBarView_j1: INTEGER;
    l_showTitleBar_j1: INTEGER;
BEGIN
        l_fileInputStreamFactory := FileStreamFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_fileInputStream := jm_getFileInputStreamInstance_2__hTT__cFileStreamFactory(l_fileInputStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_FILE);
        IF jr_exc # NIL THEN RETURN END;
        l_dataInputStream := AbDataInputStream__new_1__hO(l_fileInputStream);
        IF jr_exc # NIL THEN RETURN END;
        l_fullScreen := jm_readInt_0__h__cAbDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_fullScreen = 0) THEN
            ApplicationConfiguration__u_setFullscreen_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_fullScreen = 1) THEN
            ApplicationConfiguration__u_setFullscreen_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Invalid FullScreen ActivityConfiguration")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_progressBarView_j1 := jm_readInt_0__h__cAbDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_progressBarView_j1 = 0) THEN
            ApplicationConfiguration__u_setProgressBarView_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_progressBarView_j1 = 1) THEN
            ApplicationConfiguration__u_setProgressBarView_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Invalid ProgressBarView ActivityConfiguration")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_showTitleBar_j1 := jm_readInt_0__h__cAbDataInputStream(l_dataInputStream);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_showTitleBar_j1 = 0) THEN
            ApplicationConfiguration__u_setShowTitleBar_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_showTitleBar_j1 = 1) THEN
            ApplicationConfiguration__u_setShowTitleBar_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Invalid ShowTitleBar ActivityConfiguration")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Read Configuration: "), ApplicationConfiguration__u_toString_0__h(this.jself)), this.jself, jr_str("read"));
        IF jr_exc # NIL THEN RETURN END;
END m_read_0__p_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_write_0__p_rV*(), EXTENSIBLE;
  VAR
    l_closeable: Object;
    l_fileInputStreamFactory: Object;
    l_fileOutputStream: Object;
    l_dataOutputStream: Object;
    l_e: Object;
    jres_N73809: Object;
    jexc_N73809: Object;
    jtbrk_N73809: BOOLEAN;
    jtcont_N73809: BOOLEAN;
  PROCEDURE jtry_N73809();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Write Configuration: "), ApplicationConfiguration__u_toString_0__h(this.jself)), this.jself, jr_str("write"));
            IF jr_exc # NIL THEN RETURN END;
            l_fileInputStreamFactory := FileStreamFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_fileOutputStream := jm_getFileOutputStreamInstance_2__hTT__cFileStreamFactory(l_fileInputStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_FILE);
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := AbDataOutputStream__new_1__hO(l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            l_closeable := l_dataOutputStream;
            IF ApplicationConfiguration__u_isFullscreen_0__h(this.jself) THEN
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 0);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ApplicationConfiguration__u_isProgressBarView_0__h(this.jself) THEN
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 0);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ApplicationConfiguration__u_isShowTitleBar_0__h(this.jself) THEN
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, 0);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73809;
BEGIN
        l_closeable := NullCloseable__sget_NULL_CLOSEABLE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73809 := FALSE; jtcont_N73809 := FALSE; jres_N73809 := NIL;
        jtry_N73809(); jres_N73809 := jr_takeExc();
        IF jres_N73809 # NIL THEN
            jexc_N73809 := jr_excObj(jres_N73809);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73809) THEN
                l_e := jexc_N73809;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_closeable);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N73809);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_closeable);
            IF jr_exc # NIL THEN RETURN END;
END m_write_0__p_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_update_1__pO_rV*(l_gameFeature: Object), EXTENSIBLE;
  VAR
    l_features: Object;
BEGIN
        IF (l_gameFeature = jgetf_FULL_SCREEN__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature) THEN
                IF (~ApplicationConfiguration__u_isFullscreen_0__h(this.jself)) THEN
                    ApplicationConfiguration__u_setFullscreen_1__hZ(this.jself, TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                    ApplicationConfiguration__u_write_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF ApplicationConfiguration__u_isFullscreen_0__h(this.jself) THEN
                    ApplicationConfiguration__u_setFullscreen_1__hZ(this.jself, FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                    ApplicationConfiguration__u_write_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_setFullscreen_1__pZ_rV*(l_fullscreen: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_fullscreen := l_fullscreen;
END m_setFullscreen_1__pZ_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_isFullscreen_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_fullscreen;
    RETURN FALSE;
END m_isFullscreen_0__p_rZ;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_setShowTitleBar_1__pZ_rV*(l_showTitleBar: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_showTitleBar := l_showTitleBar;
END m_setShowTitleBar_1__pZ_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_isShowTitleBar_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_showTitleBar;
    RETURN FALSE;
END m_isShowTitleBar_0__p_rZ;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_setProgressBarView_1__pZ_rV*(l_progressBarView: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_progressBarView := l_progressBarView;
END m_setProgressBarView_1__pZ_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_isProgressBarView_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_progressBarView;
    RETURN FALSE;
END m_isProgressBarView_0__p_rZ;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("isFullscreen: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ApplicationConfiguration__u_isFullscreen_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isProgressBarView: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ApplicationConfiguration__u_isProgressBarView_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isShowTitleBar: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ApplicationConfiguration__u_isShowTitleBar_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

