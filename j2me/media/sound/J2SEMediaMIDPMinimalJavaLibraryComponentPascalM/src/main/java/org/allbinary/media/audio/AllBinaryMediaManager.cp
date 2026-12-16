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
  AllBinaryMediaManager__sv_CREATE_PLAYER*: Object;
PROCEDURE AllBinaryMediaManager__sget_THIS*(): Object; BEGIN AllBinaryMediaManager__clinit(); RETURN AllBinaryMediaManager__sv_THIS END AllBinaryMediaManager__sget_THIS;
PROCEDURE AllBinaryMediaManager__sset_THIS*(v: Object): Object; BEGIN AllBinaryMediaManager__clinit(); AllBinaryMediaManager__sv_THIS := v; RETURN v END AllBinaryMediaManager__sset_THIS;
PROCEDURE AllBinaryMediaManager__sget_CREATE_PLAYER*(): Object; BEGIN AllBinaryMediaManager__clinit(); RETURN AllBinaryMediaManager__sv_CREATE_PLAYER END AllBinaryMediaManager__sget_CREATE_PLAYER;
PROCEDURE AllBinaryMediaManager__sset_CREATE_PLAYER*(v: Object): Object; BEGIN AllBinaryMediaManager__clinit(); AllBinaryMediaManager__sv_CREATE_PLAYER := v; RETURN v END AllBinaryMediaManager__sset_CREATE_PLAYER;
PROCEDURE AllBinaryMediaManager__clinit*();
BEGIN
    IF AllBinaryMediaManager__sinit THEN RETURN END;
    AllBinaryMediaManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManager__sv_THIS := jr_str("AllBinaryMediaManagerPC");
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManager__sv_CREATE_PLAYER := jr_str("createPlayer");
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
    l_bufferedInputStream: Object;
    l_logUtil: Object;
    l_commonString: Object;
    l_e: Object;
    jres_N79163: Object;
    jexc_N79163: Object;
    jtbrk_N79163: BOOLEAN;
    jtcont_N79163: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79163();
  BEGIN
                l_inputStream := jm_getResourceAsStream_1__hT__cResourceUtil(ResourceUtil__s_getInstance_0__h(), l_resource);
                IF jr_exc # NIL THEN RETURN END;
                l_bufferedInputStream := BufferedInputStream__new_1__hO(l_inputStream);
                IF jr_exc # NIL THEN RETURN END;
                jretv := PCClipWavPlayer__new_1__hO(l_bufferedInputStream); jret := TRUE; RETURN;
  END jtry_N79163;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (((l_resource # NIL) & (Manager__sget_TONE_DEVICE_LOCATOR() # NIL)) & jm_startsWith_1__hT__cString(l_resource, Manager__sget_TONE_DEVICE_LOCATOR())) THEN
            RETURN AllBinaryMediaManager__s_createPlayerFromInputStream_2__hOT(ByteArrayInputStream__new_1__hAB(jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h())), jm_getName_0__h__cAudioContentTypeData(jgetf_MIME_AUDIO_TONE__cAudioContentTypeDataFactory(AudioContentTypeDataFactory__s_getInstance_0__h())));
        ELSIF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SOUND__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            jtbrk_N79163 := FALSE; jtcont_N79163 := FALSE; jres_N79163 := NIL;
            jtry_N79163(); jres_N79163 := jr_takeExc();
            IF jres_N79163 # NIL THEN
                jexc_N79163 := jr_excObj(jres_N79163);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N79163) THEN
                    l_e := jexc_N79163;
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                l_commonString := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonString), AllBinaryMediaManager__sget_THIS(), AllBinaryMediaManager__uget_CREATE_PLAYER(NIL), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN NoPlayer__sget_NO_PLAYER();
                ELSE
                    jr_throw(jres_N79163);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jret THEN RETURN jretv END;
        ELSE
            RETURN NoPlayer__sget_NO_PLAYER();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END AllBinaryMediaManager__s_createPlayer_1__pT;
PROCEDURE AllBinaryMediaManager__s_createPlayerFromInputStream_2__pOT*(l_stream: Object; l_type: Object): Object;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(MediaException__new_1__hT(jr_str("No Impl")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END AllBinaryMediaManager__s_createPlayerFromInputStream_2__pOT;
PROCEDURE AllBinaryMediaManager__s_playTone_3__pIII*(l_frequency: INTEGER; l_time: INTEGER; l_volume: INTEGER);
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_throw(MediaException__new_1__hT(jr_str("No Impl")));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_playTone_3__pIII;
PROCEDURE AllBinaryMediaManager__s_isInitialized_0__p*(): BOOLEAN;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END AllBinaryMediaManager__s_isInitialized_0__p;

