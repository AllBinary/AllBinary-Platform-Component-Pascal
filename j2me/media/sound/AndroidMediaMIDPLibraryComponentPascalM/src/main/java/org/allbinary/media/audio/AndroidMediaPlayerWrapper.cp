(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass AndroidMediaPlayerWrapper extends BasicPlayer*)
TYPE
  AndroidMediaPlayerWrapper* = POINTER TO AndroidMediaPlayerWrapperDesc;
  AndroidMediaPlayerWrapperDesc* = EXTENSIBLE RECORD (BasicPlayerDesc)
    f_logUtil*: Object;
    f_mediaPlayer*: Object;
  END;
VAR
  AndroidMediaPlayerWrapper__sinit: BOOLEAN;
  AndroidMediaPlayerWrapper__sv_NULL_ANDROID_MEDIA_PLAYER_WRAPPER*: Object;
PROCEDURE AndroidMediaPlayerWrapper__sget_NULL_ANDROID_MEDIA_PLAYER_WRAPPER*(): Object; BEGIN AndroidMediaPlayerWrapper__clinit(); RETURN AndroidMediaPlayerWrapper__sv_NULL_ANDROID_MEDIA_PLAYER_WRAPPER END AndroidMediaPlayerWrapper__sget_NULL_ANDROID_MEDIA_PLAYER_WRAPPER;
PROCEDURE AndroidMediaPlayerWrapper__sset_NULL_ANDROID_MEDIA_PLAYER_WRAPPER*(v: Object): Object; BEGIN AndroidMediaPlayerWrapper__clinit(); AndroidMediaPlayerWrapper__sv_NULL_ANDROID_MEDIA_PLAYER_WRAPPER := v; RETURN v END AndroidMediaPlayerWrapper__sset_NULL_ANDROID_MEDIA_PLAYER_WRAPPER;
PROCEDURE AndroidMediaPlayerWrapper__clinit*();
BEGIN
    IF AndroidMediaPlayerWrapper__sinit THEN RETURN END;
    AndroidMediaPlayerWrapper__sinit := TRUE;
    BasicPlayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidMediaPlayerWrapper__sv_NULL_ANDROID_MEDIA_PLAYER_WRAPPER := AndroidMediaPlayerWrapper__s_createPlayerWrapper_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerWrapper__clinit;
PROCEDURE AndroidMediaPlayerWrapper__initFields*(this: AndroidMediaPlayerWrapper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_mediaPlayer := NullAndroidCanvas__sget_NULL_MEDIA_PLAYER();
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerWrapper__initFields;
PROCEDURE AndroidMediaPlayerWrapper__s_createPlayerWrapper_0__p*(): Object;
  VAR
    l_e: Object;
    jres_N74658: Object;
    jexc_N74658: Object;
    jtbrk_N74658: BOOLEAN;
    jtcont_N74658: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74658();
  BEGIN
            jretv := AndroidMediaPlayerWrapper__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())); jret := TRUE; RETURN;
  END jtry_N74658;
BEGIN
    AndroidMediaPlayerWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N74658 := FALSE; jtcont_N74658 := FALSE; jres_N74658 := NIL;
        jtry_N74658(); jres_N74658 := jr_takeExc();
        IF jres_N74658 # NIL THEN
            jexc_N74658 := jr_excObj(jres_N74658);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74658) THEN
                l_e := jexc_N74658;
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74658);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END AndroidMediaPlayerWrapper__s_createPlayerWrapper_0__p;
PROCEDURE AndroidMediaPlayerWrapper__init_1__pT*(this: AndroidMediaPlayerWrapper; l_resource: Object);
  VAR
    l_resourceUtil: Object;
    l_mediaPlayer: Object;
    l_e: Object;
    jres_N74947: Object;
    jexc_N74947: Object;
    jtbrk_N74947: BOOLEAN;
    jtcont_N74947: BOOLEAN;
  PROCEDURE jtry_N74947();
  BEGIN
            IF (l_resource = jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) THEN
            ELSE
                l_resourceUtil := ResourceUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_mediaPlayer := MediaPlayer__s_create_2__hOI(jm_getContext_0__h__cResourceUtil(l_resourceUtil), jm_intValue_0__h__cInteger(jm_getResourceId_1__hT__cResourceUtil(l_resourceUtil, l_resource)));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_mediaPlayer = NIL) THEN
                    jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Failed to create media player for: ")), l_resource), jr_str(" with id: ")), jm_toString_0__h__cInteger(jm_getResourceId_1__hT__cResourceUtil(l_resourceUtil, l_resource))))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                AndroidMediaPlayerWrapper__u_setMediaPlayer_1__hO(this, l_mediaPlayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_setLooping_1__hZ__cMediaPlayer(this.f_mediaPlayer, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74947;
BEGIN
    BasicPlayer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidMediaPlayerWrapper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N74947 := FALSE; jtcont_N74947 := FALSE; jres_N74947 := NIL;
        jtry_N74947(); jres_N74947 := jr_takeExc();
        IF jres_N74947 # NIL THEN
            jexc_N74947 := jr_excObj(jres_N74947);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74947) THEN
                l_e := jexc_N74947;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), l_resource), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74947);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END AndroidMediaPlayerWrapper__init_1__pT;
PROCEDURE AndroidMediaPlayerWrapper__new_1__pT*(l_resource: Object): Object;
  VAR this: AndroidMediaPlayerWrapper;
BEGIN
    AndroidMediaPlayerWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidMediaPlayerWrapper__init_1__pT(this, l_resource);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidMediaPlayerWrapper__new_1__pT;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_setLoopCount_1__pI_rV*(l_count: INTEGER), EXTENSIBLE;
BEGIN
        AndroidMediaPlayerWrapper__super_setLoopCount_1__hI(this.jself, l_count);
        IF jr_exc # NIL THEN RETURN END;
        IF ((this.f_mediaPlayer # NullAndroidCanvas__sget_NULL_MEDIA_PLAYER()) & (this.f_mediaPlayer # NIL)) THEN
            IF (l_count = 0) THEN
                jm_setLooping_1__hZ__cMediaPlayer(this.f_mediaPlayer, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setLoopCount_1__pI_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_addPlayerListener_1__pO_rV*(l_playerListener: Object), EXTENSIBLE;
BEGIN
        AndroidMediaPlayerWrapper__super_addPlayerListener_1__hO(this.jself, l_playerListener);
        IF jr_exc # NIL THEN RETURN END;
END m_addPlayerListener_1__pO_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_removePlayerListener_1__pO_rV*(l_playerListener: Object), EXTENSIBLE;
BEGIN
        AndroidMediaPlayerWrapper__super_removePlayerListener_1__hO(this.jself, l_playerListener);
        IF jr_exc # NIL THEN RETURN END;
END m_removePlayerListener_1__pO_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_getState_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF jm_isPlaying_0__h__cMediaPlayer(this.f_mediaPlayer) THEN
            RETURN Player__sget_STARTED();
        ELSE
            RETURN Player__sget_PREFETCHED();
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getState_0__p_rI;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_close_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76064: Object;
    jexc_N76064: Object;
    jtbrk_N76064: BOOLEAN;
    jtcont_N76064: BOOLEAN;
  PROCEDURE jtry_N76064();
  BEGIN
            jm_release_0__h__cMediaPlayer(this.f_mediaPlayer);
            IF jr_exc # NIL THEN RETURN END;
            this.f_mediaPlayer := NullAndroidCanvas__sget_NULL_MEDIA_PLAYER();
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76064;
BEGIN
        jtbrk_N76064 := FALSE; jtcont_N76064 := FALSE; jres_N76064 := NIL;
        jtry_N76064(); jres_N76064 := jr_takeExc();
        IF jres_N76064 # NIL THEN
            jexc_N76064 := jr_excObj(jres_N76064);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76064) THEN
                l_e := jexc_N76064;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CLOSE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76064);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_close_0__p_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_start_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76276: Object;
    jexc_N76276: Object;
    jtbrk_N76276: BOOLEAN;
    jtcont_N76276: BOOLEAN;
  PROCEDURE jtry_N76276();
  BEGIN
            IF jm_isPlaying_0__h__cMediaPlayer(this.f_mediaPlayer) THEN
                jm_pause_0__h__cMediaPlayer(this.f_mediaPlayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_seekTo_1__hI__cMediaPlayer(this.f_mediaPlayer, 0);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cMediaPlayer(this.f_mediaPlayer);
            IF jr_exc # NIL THEN RETURN END;
            AndroidMediaPlayerWrapper__super_start_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76276;
BEGIN
        jtbrk_N76276 := FALSE; jtcont_N76276 := FALSE; jres_N76276 := NIL;
        jtry_N76276(); jres_N76276 := jr_takeExc();
        IF jres_N76276 # NIL THEN
            jexc_N76276 := jr_excObj(jres_N76276);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76276) THEN
                l_e := jexc_N76276;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START_METHOD_NAME__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76276);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_start_0__p_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_stop_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76573: Object;
    jexc_N76573: Object;
    jtbrk_N76573: BOOLEAN;
    jtcont_N76573: BOOLEAN;
  PROCEDURE jtry_N76573();
  BEGIN
            jm_stop_0__h__cMediaPlayer(this.f_mediaPlayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_prepare_0__h__cMediaPlayer(this.f_mediaPlayer);
            IF jr_exc # NIL THEN RETURN END;
            AndroidMediaPlayerWrapper__super_stop_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76573;
BEGIN
        jtbrk_N76573 := FALSE; jtcont_N76573 := FALSE; jres_N76573 := NIL;
        jtry_N76573(); jres_N76573 := jr_takeExc();
        IF jres_N76573 # NIL THEN
            jexc_N76573 := jr_excObj(jres_N76573);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76573) THEN
                l_e := jexc_N76573;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("stop"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76573);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_stop_0__p_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_update_1__pT_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_listener: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("LineEvent: "), l_event), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_listenersList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_listener := jcast_PlayerListener(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_listenersList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_playerUpdate_3__hOTO__cPlayerListener(l_listener, this.jself, l_event, jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pT_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_setVolume_2__pII_rV*(l_leftVolume: INTEGER; l_rightVolume: INTEGER), EXTENSIBLE;
BEGIN
        jm_setVolume_2__hFF__cMediaPlayer(this.f_mediaPlayer, ((jr_d2f(l_leftVolume)) / 100.0E0), ((jr_d2f(l_rightVolume)) / 100.0E0));
        IF jr_exc # NIL THEN RETURN END;
END m_setVolume_2__pII_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_getDuration_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_d2l(jm_getDuration_0__h__cMediaPlayer(this.f_mediaPlayer));
    RETURN 0;
END m_getDuration_0__p_rJ;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_setMediaPlayer_1__pO_rV*(l_mediaPlayer: Object), EXTENSIBLE;
BEGIN
        this.f_mediaPlayer := l_mediaPlayer;
END m_setMediaPlayer_1__pO_rV;
PROCEDURE (VAR this: AndroidMediaPlayerWrapperDesc) m_getMediaPlayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mediaPlayer;
    RETURN NIL;
END m_getMediaPlayer_0__p_rO;

