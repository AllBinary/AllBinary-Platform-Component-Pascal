(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio.music*)

(*jclass MusicManager extends Object*)
TYPE
  MusicManager* = POINTER TO MusicManagerDesc;
  MusicManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_basicArrayListUtil*: Object;
    f_gameTickTimeDelayHelper*: Object;
    f_playerStateUtil*: Object;
    f_timeDelayHelper*: Object;
    f_playerListener*: Object;
    f_PLAY*: Object;
    f_SONG*: Object;
    f_NEXT_SONG*: Object;
    f_STOPPING*: Object;
    f_ENDING*: Object;
    f_WAITING_FOR_MEDIA_TO_END*: Object;
    f_ALREADY_PLAYING*: Object;
    f_ALREADY_ENDED*: Object;
    f_songList*: Object;
    f_currentSongSound*: Object;
    f_nextSongSound*: Object;
    f_reset*: BOOLEAN;
    f_noDuration*: BOOLEAN;
    f_stopped*: BOOLEAN;
  END;
VAR
  MusicManager__sinit: BOOLEAN;
PROCEDURE MusicManager__clinit*();
BEGIN
    IF MusicManager__sinit THEN RETURN END;
    MusicManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MusicManager__clinit;
PROCEDURE MusicManager__initFields*(this: MusicManager);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_playerStateUtil := PlayerStateUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_playerListener := MusicManagerPlayerListener__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PLAY := jr_str("Play ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SONG := jr_str(" for: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEXT_SONG := jr_concat(jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_str(" Song: "));
    IF jr_exc # NIL THEN RETURN END;
    this.f_STOPPING := jr_str("Stopping Current Song: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENDING := jr_str("Ending Current Song: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WAITING_FOR_MEDIA_TO_END := jr_str("Waiting for media to end");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALREADY_PLAYING := jr_str("Already Playing: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALREADY_ENDED := jr_str("Last Song already ended: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentSongSound := NoSound__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nextSongSound := NoSound__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stopped := TRUE;
END MusicManager__initFields;
PROCEDURE MusicManager__init_2__pOO*(this: MusicManager; l_musicServiceClass: Object; l_songList: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MusicManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_songList := l_songList;
END MusicManager__init_2__pOO;
PROCEDURE MusicManager__new_2__pOO*(l_musicServiceClass: Object; l_songList: Object): Object;
  VAR this: MusicManager;
BEGIN
    MusicManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MusicManager__init_2__pOO(this, l_musicServiceClass, l_songList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MusicManager__new_2__pOO;
PROCEDURE (VAR this: MusicManagerDesc) m_startNewSong_0__p_rV*(), EXTENSIBLE;
  VAR
    l_randomSongSound: Object;
BEGIN
        IF (this.f_nextSongSound = NoSound__s_getInstance_0__h()) THEN
            l_randomSongSound := jcast_Sound(jm_getRandom_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, this.f_songList));
            IF jr_exc # NIL THEN RETURN END;
            MusicManager__u_nextSong_3__hOII(this.jself, l_randomSongSound, 0, 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        MusicManager__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_startNewSong_0__p_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_nextSong_3__pOII_rV*(l_nextSongSound: Object; l_leftVolume: INTEGER; l_rightVolume: INTEGER), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), MusicManager__uget_NEXT_SONG(this.jself)), jm_getResource_0__h__cSound(l_nextSongSound))), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_nextSongSound := l_nextSongSound;
        MusicManager__u_reset_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_stopped := FALSE;
END m_nextSong_3__pOII_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_reset := TRUE;
END m_reset_0__p_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_endingCurrentSongSound: Object;
    l_nextSongSound: Object;
    l_startingCurrentSongSound: Object;
    l_duration: LONGINT;
    l_NO_DURATION_FOR: Object;
    l_resource: Object;
    l_e: Object;
    jres_N76133: Object;
    jexc_N76133: Object;
    jtbrk_N76133: BOOLEAN;
    jtcont_N76133: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N76133();
  BEGIN
            IF this.f_stopped THEN
                jret := TRUE; RETURN;
            END;
            IF (jm_size_0__h__cBasicArrayList(this.f_songList) = 0) THEN
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) & (~this.f_noDuration))) OR this.f_reset) THEN
                this.f_reset := FALSE;
                this.f_noDuration := FALSE;
                l_endingCurrentSongSound := this.f_currentSongSound;
                l_nextSongSound := this.f_nextSongSound;
                this.f_nextSongSound := NoSound__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (l_nextSongSound = NoSound__s_getInstance_0__h()) THEN
                    this.f_currentSongSound := jcast_Sound(jm_getRandom_1__hO__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h(), this.f_songList));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    this.f_currentSongSound := l_nextSongSound;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_startingCurrentSongSound := this.f_currentSongSound;
                l_duration := jm_getDuration_0__h__cSound(this.f_currentSongSound);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), jr_l2i(l_duration));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_duration <= 0) THEN
                    l_NO_DURATION_FOR := jr_str("No Duration for: ");
                    IF jr_exc # NIL THEN RETURN END;
                    PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_NO_DURATION_FOR), jm_getResource_0__h__cSound(this.f_currentSongSound))), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_addPlayerListener_1__hO__cPlayer(jm_getPlayerP_0__h__cSound(this.f_currentSongSound), MusicManager__uget_playerListener(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_noDuration := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_endingCurrentSongSound # NoSound__s_getInstance_0__h()) THEN
                    IF ((l_endingCurrentSongSound = l_startingCurrentSongSound) & (jm_getState_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_endingCurrentSongSound)) = Player__sget_STARTED())) THEN
                        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_ALREADY_PLAYING), jm_getResource_0__h__cSound(l_endingCurrentSongSound))), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_STOPPING), jm_getResource_0__h__cSound(l_endingCurrentSongSound)), this.f_SONG), l_duration)), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_stop_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_endingCurrentSongSound));
                        IF jr_exc # NIL THEN RETURN END;
                        MusicManager__u_waitForStateChange_2__hOO(this.jself, l_endingCurrentSongSound, l_startingCurrentSongSound);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        IF (jm_getState_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_endingCurrentSongSound)) = Player__sget_STARTED()) THEN
                            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_STOPPING), jm_getResource_0__h__cSound(l_endingCurrentSongSound)), this.f_SONG), l_duration)), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_stop_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_endingCurrentSongSound));
                            IF jr_exc # NIL THEN RETURN END;
                            MusicManager__u_waitForStateChange_2__hOO(this.jself, l_endingCurrentSongSound, l_startingCurrentSongSound);
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_ALREADY_ENDED), this.f_PLAY), jm_getResource_0__h__cSound(l_startingCurrentSongSound))), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                            IF jr_exc # NIL THEN RETURN END;
                            IF AvianUtil__s_isAvian_0__h() THEN
                                jm_stop_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_endingCurrentSongSound));
                                IF jr_exc # NIL THEN RETURN END;
                                jm_stop_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_startingCurrentSongSound));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            jm_start_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_startingCurrentSongSound));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_PLAY), jm_getResource_0__h__cSound(this.f_currentSongSound)), this.f_SONG), l_duration)), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_start_0__h__cPlayer(jm_getPlayerP_0__h__cSound(this.f_currentSongSound));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76133;
BEGIN
        jtbrk_N76133 := FALSE; jtcont_N76133 := FALSE; jres_N76133 := NIL;
        jtry_N76133(); jres_N76133 := jr_takeExc();
        IF jres_N76133 # NIL THEN
            jexc_N76133 := jr_excObj(jres_N76133);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76133) THEN
                l_e := jexc_N76133;
            l_resource := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_currentSongSound # NoSound__s_getInstance_0__h()) THEN
                l_resource := jm_getResource_0__h__cSound(this.f_currentSongSound);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), l_resource), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76133);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jret THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_waitForStateChange_2__pOO_rV*(l_endingCurrentSongSound: Object; l_startingCurrentSongSound: Object), EXTENSIBLE;
BEGIN
        WHILE (jm_getState_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_endingCurrentSongSound)) = Player__sget_STARTED()) DO
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(this.f_WAITING_FOR_MEDIA_TO_END, this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            Thread__s_sleep_1__hI(100);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_convert_1__hI__cPlayerStateUtil(this.f_playerStateUtil, jm_getState_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_endingCurrentSongSound)))), jgetf_SPACE__cCommonSeps(this.f_commonSeps)), this.f_PLAY), jm_getResource_0__h__cSound(l_startingCurrentSongSound))), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_start_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_startingCurrentSongSound));
        IF jr_exc # NIL THEN RETURN END;
END m_waitForStateChange_2__pOO_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_stop_0__p_rV*(), EXTENSIBLE;
  VAR
    l_currentSongSound: Object;
    l_resource: Object;
    l_e: Object;
    jres_N78960: Object;
    jexc_N78960: Object;
    jtbrk_N78960: BOOLEAN;
    jtcont_N78960: BOOLEAN;
  PROCEDURE jtry_N78960();
  BEGIN
            l_currentSongSound := this.f_currentSongSound;
            IF (l_currentSongSound # NoSound__s_getInstance_0__h()) THEN
                this.f_stopped := TRUE;
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_ENDING), jm_getResource_0__h__cSound(l_currentSongSound))), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_stop_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_currentSongSound));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTime_1__hI__cTimeDelayHelper(this.f_timeDelayHelper, 0);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_END__cCommonStrings(this.f_commonStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_currentSongSound))), this.jself, jgetf_END__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78960;
BEGIN
        jtbrk_N78960 := FALSE; jtcont_N78960 := FALSE; jres_N78960 := NIL;
        jtry_N78960(); jres_N78960 := jr_takeExc();
        IF jres_N78960 # NIL THEN
            jexc_N78960 := jr_excObj(jres_N78960);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78960) THEN
                l_e := jexc_N78960;
            l_resource := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_currentSongSound # NoSound__s_getInstance_0__h()) THEN
                l_resource := jm_getResource_0__h__cSound(l_currentSongSound);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), l_resource), this.jself, jgetf_END__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78960);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_stop_0__p_rV;

(*jclass MusicManagerPlayerListener extends Object implements PlayerListener*)
(*jouter MusicManagerPlayerListener MusicManager inner*)
TYPE
  MusicManagerPlayerListener* = POINTER TO MusicManagerPlayerListenerDesc;
  MusicManagerPlayerListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_MusicManagerPlayerListener*: Object;
    f_musicManager*: Object;
  END;
VAR
  MusicManagerPlayerListener__sinit: BOOLEAN;
PROCEDURE MusicManagerPlayerListener__clinit*();
BEGIN
    IF MusicManagerPlayerListener__sinit THEN RETURN END;
    MusicManagerPlayerListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MusicManagerPlayerListener__clinit;
PROCEDURE MusicManagerPlayerListener__initFields*(this: MusicManagerPlayerListener);
BEGIN
END MusicManagerPlayerListener__initFields;
PROCEDURE MusicManagerPlayerListener__init_2__pOO*(this: MusicManagerPlayerListener; l_jouter: Object; l_musicManager: Object);
BEGIN
    this.f_jouter_MusicManagerPlayerListener := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MusicManagerPlayerListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_musicManager := l_musicManager;
END MusicManagerPlayerListener__init_2__pOO;
PROCEDURE MusicManagerPlayerListener__new_2__pOO*(l_jouter: Object; l_musicManager: Object): Object;
  VAR this: MusicManagerPlayerListener;
BEGIN
    MusicManagerPlayerListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MusicManagerPlayerListener__init_2__pOO(this, l_jouter, l_musicManager);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MusicManagerPlayerListener__new_2__pOO;
PROCEDURE (VAR this: MusicManagerPlayerListenerDesc) m_playerUpdate_3__pOTO_rV*(l_player: Object; l_event: Object; l_eventData: Object), EXTENSIBLE;
BEGIN
            PreLogUtil__s_put_3__hTOT(l_event, this.jself, jgetf_PROCESS__cCommonStrings(jgetf_commonStrings__cMusicManager(this.f_musicManager)));
            IF jr_exc # NIL THEN RETURN END;
            IF (((l_event = PlayerListener__sget_END_OF_MEDIA()) OR (l_event = PlayerListener__sget_STOPPED())) OR (l_event = PlayerListener__sget_CLOSED())) THEN
                jm_reset_0__h__cMusicManager(this.f_musicManager);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_playerUpdate_3__pOTO_rV;

