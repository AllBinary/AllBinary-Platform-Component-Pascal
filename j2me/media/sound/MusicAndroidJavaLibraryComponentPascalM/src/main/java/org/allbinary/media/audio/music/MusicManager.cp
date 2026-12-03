(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio.music*)

(*jclass MusicManager extends Object*)
TYPE
  MusicManager* = POINTER TO MusicManagerDesc;
  MusicManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PLAY*: Object;
    f_FOR*: Object;
    f_commonStrings*: Object;
    f_musicStrings*: Object;
    f_commonStateStrings*: Object;
    f_basicArrayListUtil*: Object;
    f_resourceUtil*: Object;
    f_androidServicesUtil*: Object;
    f_gameTickTimeDelayHelper*: Object;
    f_timeDelayHelper*: Object;
    f_timeDelayHelper2*: Object;
    f_songList*: Object;
    f_currentSongSound*: Object;
    f_nextSongSound*: Object;
    f_leftVolume*: INTEGER;
    f_rightVolume*: INTEGER;
    f_musicServiceClass*: Object;
    f_currentIntent*: Object;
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
    this.f_PLAY := jr_str("Play ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FOR := jr_str(" for: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_musicStrings := MusicStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStateStrings := CommonStateStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_resourceUtil := ResourceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_androidServicesUtil := AndroidServicesUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper2 := TimeDelayHelper__new_1__hI(1200);
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentSongSound := NoSound__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nextSongSound := NoSound__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_leftVolume := 100;
    this.f_rightVolume := 100;
END MusicManager__initFields;
PROCEDURE MusicManager__init_2__pOO*(this: MusicManager; l_musicServiceClass: Object; l_songList: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MusicManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jr_concat(jgetf_CONTEXT__cCommonStateStrings(this.f_commonStateStrings), jr_strO(jm_getContext_0__h__cResourceUtil(this.f_resourceUtil))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_musicServiceClass := l_musicServiceClass;
        this.f_currentIntent := Intent__new_2__hOO(jm_getContext_0__h__cResourceUtil(this.f_resourceUtil), l_musicServiceClass);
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
PROCEDURE (VAR this: MusicManagerDesc) m_nextSong_3__pOII_rV*(l_nextSongSound: Object; l_leftVolume: INTEGER; l_rightVolume: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_nextSongSound = NIL) THEN
            l_nextSongSound := NoSound__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_nextSongSound := l_nextSongSound;
        this.f_leftVolume := l_leftVolume;
        this.f_rightVolume := l_rightVolume;
        MusicManager__u_reset_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextSong_3__pOII_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_songList) = 0) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
            MusicManager__u_startNewSong_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper2, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
            IF jm_isServiceRunning_1__hT__cAndroidServicesUtil(this.f_androidServicesUtil, jm_getName_0__h__cClass(this.f_musicServiceClass)) THEN
            ELSE
                MusicManager__u_startNewSong_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_show_0__p_rV*(), EXTENSIBLE;
  VAR
    l_sound: Object;
    l_duration: LONGINT;
    l_index: INTEGER;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_songList);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_sound := jcast_Sound(jm_get_1__hI__cBasicArrayList(this.f_songList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_duration := jm_getDuration_0__h__cSound(l_sound);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_PLAY), jm_getResource_0__h__cSound(l_sound)), this.f_FOR), l_duration)), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_show_0__p_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_startNewSong_0__p_rV*(), EXTENSIBLE;
  VAR
    l_duration: LONGINT;
    l_resource: Object;
    l_e: Object;
    jres_N72106: Object;
    jexc_N72106: Object;
    jtbrk_N72106: BOOLEAN;
    jtcont_N72106: BOOLEAN;
  PROCEDURE jtry_N72106();
  BEGIN
            jm_stopService_1__hO__cContext(jm_getContext_0__h__cResourceUtil(this.f_resourceUtil), this.f_currentIntent);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_nextSongSound = NoSound__s_getInstance_0__h()) THEN
                this.f_currentSongSound := jcast_Sound(jm_getRandom_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, this.f_songList));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_currentSongSound := this.f_nextSongSound;
                this.f_nextSongSound := NoSound__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_duration := jm_getDuration_0__h__cSound(this.f_currentSongSound);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_PLAY), jm_getResource_0__h__cSound(this.f_currentSongSound)), this.f_FOR), l_duration)), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), jr_l2i(l_duration));
            IF jr_exc # NIL THEN RETURN END;
            jm_putExtra_2__hTI__cIntent(this.f_currentIntent, jgetf_SONG_EXTRA__cMusicStrings(this.f_musicStrings), jm_intValue_0__h__cInteger(jm_getResourceId_1__hT__cResourceUtil(this.f_resourceUtil, jm_getResource_0__h__cSound(this.f_currentSongSound))));
            IF jr_exc # NIL THEN RETURN END;
            jm_putExtra_2__hTI__cIntent(this.f_currentIntent, jgetf_LEFT_VOLUME__cMusicStrings(this.f_musicStrings), this.f_leftVolume);
            IF jr_exc # NIL THEN RETURN END;
            jm_putExtra_2__hTI__cIntent(this.f_currentIntent, jgetf_RIGHT_VOLUME__cMusicStrings(this.f_musicStrings), this.f_rightVolume);
            IF jr_exc # NIL THEN RETURN END;
            jm_startService_1__hO__cContext(jm_getContext_0__h__cResourceUtil(this.f_resourceUtil), this.f_currentIntent);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72106;
BEGIN
        jtbrk_N72106 := FALSE; jtcont_N72106 := FALSE; jres_N72106 := NIL;
        jtry_N72106(); jres_N72106 := jr_takeExc();
        IF jres_N72106 # NIL THEN
            jexc_N72106 := jr_excObj(jres_N72106);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72106) THEN
                l_e := jexc_N72106;
            l_resource := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_currentSongSound # NIL) THEN
                l_resource := jm_getResource_0__h__cSound(this.f_currentSongSound);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), l_resource), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72106);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_startNewSong_0__p_rV;
PROCEDURE (VAR this: MusicManagerDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_stopService_1__hO__cContext(jm_getContext_0__h__cResourceUtil(this.f_resourceUtil), this.f_currentIntent);
        IF jr_exc # NIL THEN RETURN END;
END m_stop_0__p_rV;
PROCEDURE MusicManager__s_pause_2__pOO*(l_activity: Object; l_musicServiceClass: Object);
  VAR
    l_commonStateStrings: Object;
    l_musicPauseIntent: Object;
BEGIN
    MusicManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_commonStateStrings := CommonStateStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_musicPauseIntent := Intent__new_2__hOO(jcast_Context(l_activity), l_musicServiceClass);
        IF jr_exc # NIL THEN RETURN END;
        jm_putExtra_2__hTI__cIntent(l_musicPauseIntent, jgetf_ON_START_COMMAND__cCommonStateStrings(l_commonStateStrings), 1);
        IF jr_exc # NIL THEN RETURN END;
        jm_startService_1__hO__cActivity(l_activity, l_musicPauseIntent);
        IF jr_exc # NIL THEN RETURN END;
END MusicManager__s_pause_2__pOO;
PROCEDURE MusicManager__s_resume_2__pOO*(l_activity: Object; l_musicServiceClass: Object);
  VAR
    l_commonStateStrings: Object;
    l_musicResumeIntent: Object;
BEGIN
    MusicManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
        IF jm_isServiceRunning_1__hT__cAndroidServicesUtil(AndroidServicesUtil__s_getInstance_0__h(), jm_getName_0__h__cClass(l_musicServiceClass)) THEN
            l_commonStateStrings := CommonStateStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_musicResumeIntent := Intent__new_2__hOO(l_activity, l_musicServiceClass);
            IF jr_exc # NIL THEN RETURN END;
            jm_putExtra_2__hTI__cIntent(l_musicResumeIntent, jgetf_ON_START_COMMAND__cCommonStateStrings(l_commonStateStrings), 2);
            IF jr_exc # NIL THEN RETURN END;
            jm_startService_1__hO__cActivity(l_activity, l_musicResumeIntent);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END MusicManager__s_resume_2__pOO;

