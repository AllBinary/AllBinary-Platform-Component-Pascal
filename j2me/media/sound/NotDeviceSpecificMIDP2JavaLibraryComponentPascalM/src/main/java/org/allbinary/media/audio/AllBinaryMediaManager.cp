(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass AllBinaryMediaManager extends Object*)
TYPE
  AllBinaryMediaManager* = POINTER TO AllBinaryMediaManagerDesc;
  AllBinaryMediaManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AllBinaryMediaManager__sinit: BOOLEAN;
  AllBinaryMediaManager__sv_THIS*: Object;
PROCEDURE AllBinaryMediaManager__sget_THIS*(): Object; BEGIN AllBinaryMediaManager__clinit(); RETURN AllBinaryMediaManager__sv_THIS END AllBinaryMediaManager__sget_THIS;
PROCEDURE AllBinaryMediaManager__sset_THIS*(v: Object): Object; BEGIN AllBinaryMediaManager__clinit(); AllBinaryMediaManager__sv_THIS := v; RETURN v END AllBinaryMediaManager__sset_THIS;
PROCEDURE AllBinaryMediaManager__clinit*();
BEGIN
    IF AllBinaryMediaManager__sinit THEN RETURN END;
    AllBinaryMediaManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManager__sv_THIS := jr_str("AllBinaryMediaManagerNoMIPD2");
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__clinit;
PROCEDURE AllBinaryMediaManager__initFields*(this: AllBinaryMediaManager);
BEGIN
END AllBinaryMediaManager__initFields;
PROCEDURE AllBinaryMediaManager__init_0__p*(this: AllBinaryMediaManager);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__init_0__p;
PROCEDURE AllBinaryMediaManager__new_0__p*(): Object;
  VAR this: AllBinaryMediaManager;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryMediaManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryMediaManager__new_0__p;
PROCEDURE AllBinaryMediaManager__s_isMuted_0__p*(): BOOLEAN;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END AllBinaryMediaManager__s_isMuted_0__p;
PROCEDURE AllBinaryMediaManager__s_setMuted_1__pZ*(l_aMuted: BOOLEAN);
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_setMuted_1__pZ;
PROCEDURE AllBinaryMediaManager__s_update_0__p*(): BOOLEAN;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END AllBinaryMediaManager__s_update_0__p;
PROCEDURE AllBinaryMediaManager__s_init_1__pO*(l_soundsFactoryInterface: Object);
  VAR
    l_logUtil: Object;
    l_commonString: Object;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonString := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonString), AllBinaryMediaManager__sget_THIS(), jgetf_INIT__cCommonStrings(l_commonString));
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(ProgressCanvasFactory__s_getInstance_0__h(), 50, jr_str("Media Manager"));
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cSounds(Sounds__new_1__hO(l_soundsFactoryInterface));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_init_1__pO;
PROCEDURE AllBinaryMediaManager__s_shutdown_1__pO*(l_soundsFactoryInterface: Object);
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jm_stopAll_0__h__cSounds(Sounds__new_1__hO(l_soundsFactoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_closeAll_0__h__cSounds(Sounds__new_1__hO(l_soundsFactoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_gc_0__h__cTsUtil(TsUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_shutdown_1__pO;
PROCEDURE AllBinaryMediaManager__s_createPlayer_1__pT*(l_resource: Object): Object;
  VAR
    l_inputStream: Object;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SOUND__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            IF (jm_compareTo_2__hTT__cTsUtil(TsUtil__s_getInstance_0__h(), l_resource, Manager__sget_TONE_DEVICE_LOCATOR()) = 0) THEN
                RETURN Manager__s_createPlayer_1__hT(l_resource);
            ELSE
                l_inputStream := jm_getResourceAsStream_1__hT__cResourceUtil(ResourceUtil__s_getInstance_0__h(), l_resource);
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN jm_createPlayerFromInputStream_2__hOT__cMIDPUtil(MIDPUtil__s_getInstance_0__h(), l_inputStream, jm_getName_0__h__cAudioContentTypeData(jgetf_MIME_AUDIO_WAV__cAudioContentTypeDataFactory(AudioContentTypeDataFactory__s_getInstance_0__h())));
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            RETURN NoPlayer__sget_NO_PLAYER();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END AllBinaryMediaManager__s_createPlayer_1__pT;
PROCEDURE AllBinaryMediaManager__s_playTone_3__pIII*(l_frequency: INTEGER; l_time: INTEGER; l_volume: INTEGER);
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SOUND__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            Manager__s_playTone_3__hIII(l_frequency, l_time, l_volume);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_playTone_3__pIII;

