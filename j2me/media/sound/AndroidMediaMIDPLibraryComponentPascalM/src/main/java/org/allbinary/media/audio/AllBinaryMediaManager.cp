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
  AllBinaryMediaManager__sv_mostUsedTotal*: INTEGER;
PROCEDURE AllBinaryMediaManager__sget_THIS*(): Object; BEGIN AllBinaryMediaManager__clinit(); RETURN AllBinaryMediaManager__sv_THIS END AllBinaryMediaManager__sget_THIS;
PROCEDURE AllBinaryMediaManager__sset_THIS*(v: Object): Object; BEGIN AllBinaryMediaManager__clinit(); AllBinaryMediaManager__sv_THIS := v; RETURN v END AllBinaryMediaManager__sset_THIS;
PROCEDURE AllBinaryMediaManager__sget_mostUsedTotal*(): INTEGER; BEGIN AllBinaryMediaManager__clinit(); RETURN AllBinaryMediaManager__sv_mostUsedTotal END AllBinaryMediaManager__sget_mostUsedTotal;
PROCEDURE AllBinaryMediaManager__sset_mostUsedTotal*(v: INTEGER): INTEGER; BEGIN AllBinaryMediaManager__clinit(); AllBinaryMediaManager__sv_mostUsedTotal := v; RETURN v END AllBinaryMediaManager__sset_mostUsedTotal;
PROCEDURE AllBinaryMediaManager__clinit*();
BEGIN
    IF AllBinaryMediaManager__sinit THEN RETURN END;
    AllBinaryMediaManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManager__sv_THIS := jr_str("AllBinaryMediaManagerAndroid");
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManager__sv_mostUsedTotal := 0;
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
        AllBinaryMediaManager__s_shutdown_1__hO(l_soundsFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(ProgressCanvasFactory__s_getInstance_0__h(), 50, jr_str("Media Manager"));
        IF jr_exc # NIL THEN RETURN END;
        jm_gc_0__h__cTsUtil(TsUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cSounds(Sounds__new_1__hO(l_soundsFactoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(l_commonString), AllBinaryMediaManager__sget_THIS(), jgetf_INIT__cCommonStrings(l_commonString));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_init_1__pO;
PROCEDURE AllBinaryMediaManager__s_shutdown_1__pO*(l_soundsFactoryInterface: Object);
  VAR
    l_logUtil: Object;
    l_commonString: Object;
    l_soundInterfaceArray: JObjArray;
    l_player: Object;
    l_player2: Object;
    l_androidMediaPlayerWrapper: Object;
    l_i: INTEGER;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonString := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonString), AllBinaryMediaManager__sget_THIS(), jr_str("shutdown"));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isInitialized_0__h__cSoundsFactoryInterface(l_soundsFactoryInterface) THEN
            jm_stopAll_0__h__cSounds(Sounds__new_1__hO(l_soundsFactoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_soundInterfaceArray := jm_getSoundInterfaceArray_0__h__cSoundsFactoryInterface(l_soundsFactoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            l_i := 0;
            WHILE (l_i < jr_alen(l_soundInterfaceArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                IF (l_soundInterfaceArray.a[l_i] # NIL) THEN
                    l_player := jm_getPlayerP_0__h(l_soundInterfaceArray.a[l_i]);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_player # NIL) THEN
                        l_player2 := jm_getPlayerP_0__h__cPlayerComposite((jcast_PlayerComposite(l_player)));
                        IF jr_exc # NIL THEN RETURN END;
                        IF jisa_AndroidMediaPlayerWrapper(l_player2) THEN
                            l_androidMediaPlayerWrapper := jcast_AndroidMediaPlayerWrapper(l_player2);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_waitForMediaPlayer_1__hO__cMediaPlayerUtil(MediaPlayerUtil__s_getInstance_0__h(), jm_getMediaPlayer_0__h__cAndroidMediaPlayerWrapper(l_androidMediaPlayerWrapper));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            jr_throw(Exception__new_1__hT(jr_concat(jr_str("Unknown Property Player: "), jm_getName_0__h(jr_classOf(l_player)))));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_closeAll_0__h__cSounds(Sounds__new_1__hO(l_soundsFactoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_gc_0__h__cTsUtil(TsUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setInitialized_1__hZ__cSoundsFactoryInterface(l_soundsFactoryInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(AllBinaryMediaManager__sget_mostUsedTotal(), 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonString), AllBinaryMediaManager__sget_THIS(), jr_str("shutdown"));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_shutdown_1__pO;
PROCEDURE AllBinaryMediaManager__s_createPlayer_1__pT*(l_resource: Object): Object;
  VAR
    l_logUtil: Object;
    l_e: Object;
    jres_N78310: Object;
    jexc_N78310: Object;
    jtbrk_N78310: BOOLEAN;
    jtcont_N78310: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78310();
  BEGIN
                jretv := AndroidMediaPlayerWrapper__new_1__hT(l_resource); jret := TRUE; RETURN;
  END jtry_N78310;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(AllBinaryMediaManager__sget_mostUsedTotal(), AllBinaryMediaManager__sget_mostUsedTotal() + 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SOUND__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            jtbrk_N78310 := FALSE; jtcont_N78310 := FALSE; jres_N78310 := NIL;
            jtry_N78310(); jres_N78310 := jr_takeExc();
            IF jres_N78310 # NIL THEN
                jexc_N78310 := jr_excObj(jres_N78310);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N78310) THEN
                    l_e := jexc_N78310;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jr_concat(jr_concat(jr_str("Could not create AndroidMediaPlayerWrapper using NoPlayer at "), jgetf_TOTAL_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jr_strI(AllBinaryMediaManager__sget_mostUsedTotal())), AllBinaryMediaManager__sget_THIS(), jr_str("createPlayer"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN NoPlayer__sget_NO_PLAYER();
                ELSE
                    jr_throw(jres_N78310);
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
        jr_throw(MediaException__new_1__hT(jr_str("No Input Stream Player")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END AllBinaryMediaManager__s_createPlayerFromInputStream_2__pOT;
PROCEDURE AllBinaryMediaManager__s_playTone_3__pIII*(l_frequency: INTEGER; l_time: INTEGER; l_volume: INTEGER);
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_throw(MediaException__new_1__hT(jr_str("No Tone Player")));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManager__s_playTone_3__pIII;
PROCEDURE AllBinaryMediaManager__s_isInitialized_0__p*(): BOOLEAN;
BEGIN
    AllBinaryMediaManager__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END AllBinaryMediaManager__s_isInitialized_0__p;

