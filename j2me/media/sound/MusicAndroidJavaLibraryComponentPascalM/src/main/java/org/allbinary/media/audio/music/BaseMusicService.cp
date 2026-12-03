(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio.music*)

(*jclass BaseMusicService extends Service*)
TYPE
  BaseMusicService* = POINTER TO BaseMusicServiceDesc;
  BaseMusicServiceDesc* = EXTENSIBLE RECORD (ServiceDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_commonStateStrings*: Object;
    f_ALREADY_PLAYING*: Object;
    f_WAITING_FOR_MUSIC_TO_END*: Object;
    f_player*: Object;
    f_songId*: INTEGER;
    f_leftVolume*: INTEGER;
    f_rightVolume*: INTEGER;
  END;
VAR
  BaseMusicService__sinit: BOOLEAN;
PROCEDURE BaseMusicService__clinit*();
BEGIN
    IF BaseMusicService__sinit THEN RETURN END;
    BaseMusicService__sinit := TRUE;
    Service__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseMusicService__clinit;
PROCEDURE BaseMusicService__initFields*(this: BaseMusicService);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStateStrings := CommonStateStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALREADY_PLAYING := jr_str("This is one song per music service");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WAITING_FOR_MUSIC_TO_END := jr_str("Waiting for music to end");
    IF jr_exc # NIL THEN RETURN END;
    this.f_player := NullAndroidCanvas__sget_NULL_MEDIA_PLAYER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_songId := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_leftVolume := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_rightVolume := (-1);
    IF jr_exc # NIL THEN RETURN END;
END BaseMusicService__initFields;
PROCEDURE BaseMusicService__init_0__p*(this: BaseMusicService);
BEGIN
    Service__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseMusicService__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseMusicService__init_0__p;
PROCEDURE BaseMusicService__new_0__p*(): Object;
  VAR this: BaseMusicService;
BEGIN
    BaseMusicService__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseMusicService__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseMusicService__new_0__p;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_onBind_1__pO_rO*(l_intent: Object): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_BIND__cCommonStateStrings(this.f_commonStateStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END m_onBind_1__pO_rO;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_onCreate_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CREATE__cCommonStateStrings(this.f_commonStateStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_onCreate_0__p_rV;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_onDestroy_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DESTROY__cCommonStateStrings(this.f_commonStateStrings));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_player # NullAndroidCanvas__sget_NULL_MEDIA_PLAYER()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PAUSE__cCommonStateStrings(this.f_commonStateStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_stop_0__h__cMediaPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
            jm_reset_0__h__cMediaPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
            jm_release_0__h__cMediaPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onDestroy_0__p_rV;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_player # NullAndroidCanvas__sget_NULL_MEDIA_PLAYER()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PAUSE__cCommonStateStrings(this.f_commonStateStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_pause_0__h__cMediaPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_pause_0__p_rV;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_resume_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF ((this.f_player # NullAndroidCanvas__sget_NULL_MEDIA_PLAYER()) & (~jm_isPlaying_0__h__cMediaPlayer(this.f_player))) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RESUME__cCommonStateStrings(this.f_commonStateStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cMediaPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_resume_0__p_rV;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_player := MediaPlayer__s_create_2__hOI(this.jself, this.f_songId);
        IF jr_exc # NIL THEN RETURN END;
        jm_setVolume_2__hFF__cMediaPlayer(this.f_player, ((jr_d2f(this.f_leftVolume)) / 100.0E0), ((jr_d2f(this.f_rightVolume)) / 100.0E0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLooping_1__hZ__cMediaPlayer(this.f_player, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_start_0__h__cMediaPlayer(this.f_player);
        IF jr_exc # NIL THEN RETURN END;
END m_start_0__p_rV;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_onStart_2__pOI_rV*(l_intent: Object; l_startid: INTEGER), EXTENSIBLE;
BEGIN
        BaseMusicService__u_onStartCommandIntent_1__hO(this.jself, l_intent);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START__cCommonStateStrings(this.f_commonStateStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_onStart_2__pOI_rV;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_onStartCommand_3__pOII_rI*(l_intent: Object; l_flags: INTEGER; l_startId: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        BaseMusicService__u_onStartCommandIntent_1__hO(this.jself, l_intent);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN Service__sget_START_STICKY();
    RETURN 0;
END m_onStartCommand_3__pOII_rI;
PROCEDURE (VAR this: BaseMusicServiceDesc) m_onStartCommandIntent_1__pO_rV*(l_intent: Object), EXTENSIBLE;
  VAR
    l_musicStrings: Object;
    l_command: INTEGER;
    l_player: Object;
    l_runnable: Object;
    l_thread: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_START_COMMAND__cCommonStateStrings(this.f_commonStateStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_musicStrings := MusicStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_intent # NIL) THEN
            l_command := jm_getIntExtra_2__hTI__cIntent(l_intent, jgetf_ON_START_COMMAND__cCommonStateStrings(this.f_commonStateStrings), (-1));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_COMMAND_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strI(l_command)), this.jself, jgetf_ON_START_COMMAND__cCommonStateStrings(this.f_commonStateStrings));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_command = 1) THEN
                BaseMusicService__u_pause_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            ELSIF (l_command = 2) THEN
                BaseMusicService__u_resume_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            ELSE
                this.f_songId := jm_getIntExtra_2__hTI__cIntent(l_intent, jgetf_SONG_EXTRA__cMusicStrings(l_musicStrings), (-1));
                IF jr_exc # NIL THEN RETURN END;
                this.f_leftVolume := jm_getIntExtra_2__hTI__cIntent(l_intent, jgetf_LEFT_VOLUME__cMusicStrings(l_musicStrings), (-1));
                IF jr_exc # NIL THEN RETURN END;
                this.f_rightVolume := jm_getIntExtra_2__hTI__cIntent(l_intent, jgetf_RIGHT_VOLUME__cMusicStrings(l_musicStrings), (-1));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(RuntimeException__new_1__hT(jr_str("Started service without intent")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_songId # (-1)) THEN
            System__s_gc_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_player # NullAndroidCanvas__sget_NULL_MEDIA_PLAYER()) & jm_isPlaying_0__h__cMediaPlayer(this.f_player)) THEN
                l_player := this.f_player;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_ALREADY_PLAYING, this.jself, jgetf_ON_START_COMMAND__cCommonStateStrings(this.f_commonStateStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_runnable := MusicRunnable__new_3__hOOO(this.jself, l_player, l_intent);
                IF jr_exc # NIL THEN RETURN END;
                l_thread := Thread__new_1__hO(l_runnable);
                IF jr_exc # NIL THEN RETURN END;
                jm_start_0__h__cThread(l_thread);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            BaseMusicService__u_start_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onStartCommandIntent_1__pO_rV;

(*jclass MusicRunnable extends ARunnable*)
(*jouter MusicRunnable BaseMusicService static*)
TYPE
  MusicRunnable* = POINTER TO MusicRunnableDesc;
  MusicRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_baseMusicService*: Object;
    f_player*: Object;
    f_intent*: Object;
  END;
VAR
  MusicRunnable__sinit: BOOLEAN;
PROCEDURE MusicRunnable__clinit*();
BEGIN
    IF MusicRunnable__sinit THEN RETURN END;
    MusicRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MusicRunnable__clinit;
PROCEDURE MusicRunnable__initFields*(this: MusicRunnable);
BEGIN
END MusicRunnable__initFields;
PROCEDURE MusicRunnable__init_3__pOOO*(this: MusicRunnable; l_baseMusicService: Object; l_player: Object; l_intent: Object);
BEGIN
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MusicRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_baseMusicService := l_baseMusicService;
            this.f_player := l_player;
            this.f_intent := l_intent;
END MusicRunnable__init_3__pOOO;
PROCEDURE MusicRunnable__new_3__pOOO*(l_baseMusicService: Object; l_player: Object; l_intent: Object): Object;
  VAR this: MusicRunnable;
BEGIN
    MusicRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MusicRunnable__init_3__pOOO(this, l_baseMusicService, l_player, l_intent);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MusicRunnable__new_3__pOOO;
PROCEDURE (VAR this: MusicRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_commonStateStrings: Object;
    l_e: Object;
    jres_N74112: Object;
    jexc_N74112: Object;
    jtbrk_N74112: BOOLEAN;
    jtcont_N74112: BOOLEAN;
  PROCEDURE jtry_N74112();
  BEGIN
                WHILE jm_isPlaying_0__h__cMediaPlayer(this.f_player) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_WAITING_FOR_MUSIC_TO_END__cBaseMusicService(this.f_baseMusicService), this.jself, jgetf_ON_START_COMMAND__cCommonStateStrings(l_commonStateStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    Thread__s_sleep_1__hI(1200);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_onStartCommandIntent_1__hO__cBaseMusicService(this.f_baseMusicService, this.f_intent);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N74112;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStateStrings := CommonStateStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N74112 := FALSE; jtcont_N74112 := FALSE; jres_N74112 := NIL;
            jtry_N74112(); jres_N74112 := jr_takeExc();
            IF jres_N74112 # NIL THEN
                jexc_N74112 := jr_excObj(jres_N74112);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N74112) THEN
                    l_e := jexc_N74112;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_ON_START_COMMAND__cCommonStateStrings(l_commonStateStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N74112);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

