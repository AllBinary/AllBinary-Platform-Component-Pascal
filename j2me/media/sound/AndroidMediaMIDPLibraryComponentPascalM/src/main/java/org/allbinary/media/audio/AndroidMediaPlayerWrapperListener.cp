(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass AndroidMediaPlayerWrapperListener extends Object*)
TYPE
  AndroidMediaPlayerWrapperListener* = POINTER TO AndroidMediaPlayerWrapperListenerDesc;
  AndroidMediaPlayerWrapperListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_androidMediaPlayerWrapper*: Object;
    f_mOnBufferingUpdateListener*: Object;
    f_mOnPreparedListener*: Object;
    f_mOnErrorListener*: Object;
    f_mOnCompletionListener*: Object;
  END;
VAR
  AndroidMediaPlayerWrapperListener__sinit: BOOLEAN;
PROCEDURE AndroidMediaPlayerWrapperListener__clinit*();
BEGIN
    IF AndroidMediaPlayerWrapperListener__sinit THEN RETURN END;
    AndroidMediaPlayerWrapperListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerWrapperListener__clinit;
PROCEDURE AndroidMediaPlayerWrapperListener__initFields*(this: AndroidMediaPlayerWrapperListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_androidMediaPlayerWrapper := AndroidMediaPlayerWrapper__sget_NULL_ANDROID_MEDIA_PLAYER_WRAPPER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_mOnBufferingUpdateListener := AndroidMediaPlayerOnBufferingUpdateListener__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_mOnPreparedListener := AndroidMediaPlayerOnPreparedListener__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_mOnErrorListener := AndroidMediaPlayerOnErrorListener__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_mOnCompletionListener := AndroidMediaPlayerOnCompletionListener__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerWrapperListener__initFields;
PROCEDURE AndroidMediaPlayerWrapperListener__init_1__pO*(this: AndroidMediaPlayerWrapperListener; l_androidMediaPlayerWrapper: Object);
  VAR
    l_mediaPlayer: Object;
    l_e: Object;
    jres_N73073: Object;
    jexc_N73073: Object;
    jtbrk_N73073: BOOLEAN;
    jtcont_N73073: BOOLEAN;
  PROCEDURE jtry_N73073();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            this.f_androidMediaPlayerWrapper := l_androidMediaPlayerWrapper;
            l_mediaPlayer := jm_getMediaPlayer_0__h__cAndroidMediaPlayerWrapper(l_androidMediaPlayerWrapper);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOnCompletionListener_1__hO__cMediaPlayer(l_mediaPlayer, this.f_mOnCompletionListener);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOnBufferingUpdateListener_1__hO__cMediaPlayer(l_mediaPlayer, this.f_mOnBufferingUpdateListener);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOnPreparedListener_1__hO__cMediaPlayer(l_mediaPlayer, this.f_mOnPreparedListener);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOnErrorListener_1__hO__cMediaPlayer(l_mediaPlayer, this.f_mOnErrorListener);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73073;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidMediaPlayerWrapperListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73073 := FALSE; jtcont_N73073 := FALSE; jres_N73073 := NIL;
        jtry_N73073(); jres_N73073 := jr_takeExc();
        IF jres_N73073 # NIL THEN
            jexc_N73073 := jr_excObj(jres_N73073);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73073) THEN
                l_e := jexc_N73073;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73073);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END AndroidMediaPlayerWrapperListener__init_1__pO;
PROCEDURE AndroidMediaPlayerWrapperListener__new_1__pO*(l_androidMediaPlayerWrapper: Object): Object;
  VAR this: AndroidMediaPlayerWrapperListener;
BEGIN
    AndroidMediaPlayerWrapperListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidMediaPlayerWrapperListener__init_1__pO(this, l_androidMediaPlayerWrapper);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidMediaPlayerWrapperListener__new_1__pO;

(*jclass MediaPlayerOnBufferingUpdateListener extends Object implements OnBufferingUpdateListener*)
(*jouter MediaPlayerOnBufferingUpdateListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  MediaPlayerOnBufferingUpdateListener* = POINTER TO MediaPlayerOnBufferingUpdateListenerDesc;
  MediaPlayerOnBufferingUpdateListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_MediaPlayerOnBufferingUpdateListener*: Object;
  END;
VAR
  MediaPlayerOnBufferingUpdateListener__sinit: BOOLEAN;
PROCEDURE MediaPlayerOnBufferingUpdateListener__clinit*();
BEGIN
    IF MediaPlayerOnBufferingUpdateListener__sinit THEN RETURN END;
    MediaPlayerOnBufferingUpdateListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnBufferingUpdateListener__clinit;
PROCEDURE MediaPlayerOnBufferingUpdateListener__initFields*(this: MediaPlayerOnBufferingUpdateListener);
BEGIN
END MediaPlayerOnBufferingUpdateListener__initFields;
PROCEDURE MediaPlayerOnBufferingUpdateListener__init_1__pO*(this: MediaPlayerOnBufferingUpdateListener; l_jouter: Object);
BEGIN
    this.f_jouter_MediaPlayerOnBufferingUpdateListener := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaPlayerOnBufferingUpdateListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnBufferingUpdateListener__init_1__pO;
PROCEDURE MediaPlayerOnBufferingUpdateListener__new_1__pO*(l_jouter: Object): Object;
  VAR this: MediaPlayerOnBufferingUpdateListener;
BEGIN
    MediaPlayerOnBufferingUpdateListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaPlayerOnBufferingUpdateListener__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaPlayerOnBufferingUpdateListener__new_1__pO;
PROCEDURE (VAR this: MediaPlayerOnBufferingUpdateListenerDesc) m_onBufferingUpdate_2__pOI_rV*(l_mediaPlayer: Object; l_i: INTEGER), EXTENSIBLE;
BEGIN
END m_onBufferingUpdate_2__pOI_rV;

(*jclass MediaPlayerOnPreparedListener extends Object implements OnPreparedListener*)
(*jouter MediaPlayerOnPreparedListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  MediaPlayerOnPreparedListener* = POINTER TO MediaPlayerOnPreparedListenerDesc;
  MediaPlayerOnPreparedListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_MediaPlayerOnPreparedListener*: Object;
  END;
VAR
  MediaPlayerOnPreparedListener__sinit: BOOLEAN;
PROCEDURE MediaPlayerOnPreparedListener__clinit*();
BEGIN
    IF MediaPlayerOnPreparedListener__sinit THEN RETURN END;
    MediaPlayerOnPreparedListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnPreparedListener__clinit;
PROCEDURE MediaPlayerOnPreparedListener__initFields*(this: MediaPlayerOnPreparedListener);
BEGIN
END MediaPlayerOnPreparedListener__initFields;
PROCEDURE MediaPlayerOnPreparedListener__init_1__pO*(this: MediaPlayerOnPreparedListener; l_jouter: Object);
BEGIN
    this.f_jouter_MediaPlayerOnPreparedListener := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaPlayerOnPreparedListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnPreparedListener__init_1__pO;
PROCEDURE MediaPlayerOnPreparedListener__new_1__pO*(l_jouter: Object): Object;
  VAR this: MediaPlayerOnPreparedListener;
BEGIN
    MediaPlayerOnPreparedListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaPlayerOnPreparedListener__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaPlayerOnPreparedListener__new_1__pO;
PROCEDURE (VAR this: MediaPlayerOnPreparedListenerDesc) m_onPrepared_1__pO_rV*(l_mp: Object), EXTENSIBLE;
BEGIN
END m_onPrepared_1__pO_rV;

(*jclass MediaPlayerOnErrorListener extends Object implements OnErrorListener*)
(*jouter MediaPlayerOnErrorListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  MediaPlayerOnErrorListener* = POINTER TO MediaPlayerOnErrorListenerDesc;
  MediaPlayerOnErrorListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_MediaPlayerOnErrorListener*: Object;
  END;
VAR
  MediaPlayerOnErrorListener__sinit: BOOLEAN;
PROCEDURE MediaPlayerOnErrorListener__clinit*();
BEGIN
    IF MediaPlayerOnErrorListener__sinit THEN RETURN END;
    MediaPlayerOnErrorListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnErrorListener__clinit;
PROCEDURE MediaPlayerOnErrorListener__initFields*(this: MediaPlayerOnErrorListener);
BEGIN
END MediaPlayerOnErrorListener__initFields;
PROCEDURE MediaPlayerOnErrorListener__init_1__pO*(this: MediaPlayerOnErrorListener; l_jouter: Object);
BEGIN
    this.f_jouter_MediaPlayerOnErrorListener := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaPlayerOnErrorListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnErrorListener__init_1__pO;
PROCEDURE MediaPlayerOnErrorListener__new_1__pO*(l_jouter: Object): Object;
  VAR this: MediaPlayerOnErrorListener;
BEGIN
    MediaPlayerOnErrorListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaPlayerOnErrorListener__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaPlayerOnErrorListener__new_1__pO;
PROCEDURE (VAR this: MediaPlayerOnErrorListenerDesc) m_onError_3__pOII_rZ*(l_mp: Object; l_what: INTEGER; l_extra: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
            RETURN FALSE;
    RETURN FALSE;
END m_onError_3__pOII_rZ;

(*jclass MediaPlayerOnCompletionListener extends Object implements OnCompletionListener*)
(*jouter MediaPlayerOnCompletionListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  MediaPlayerOnCompletionListener* = POINTER TO MediaPlayerOnCompletionListenerDesc;
  MediaPlayerOnCompletionListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_MediaPlayerOnCompletionListener*: Object;
  END;
VAR
  MediaPlayerOnCompletionListener__sinit: BOOLEAN;
PROCEDURE MediaPlayerOnCompletionListener__clinit*();
BEGIN
    IF MediaPlayerOnCompletionListener__sinit THEN RETURN END;
    MediaPlayerOnCompletionListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnCompletionListener__clinit;
PROCEDURE MediaPlayerOnCompletionListener__initFields*(this: MediaPlayerOnCompletionListener);
BEGIN
END MediaPlayerOnCompletionListener__initFields;
PROCEDURE MediaPlayerOnCompletionListener__init_1__pO*(this: MediaPlayerOnCompletionListener; l_jouter: Object);
BEGIN
    this.f_jouter_MediaPlayerOnCompletionListener := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaPlayerOnCompletionListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerOnCompletionListener__init_1__pO;
PROCEDURE MediaPlayerOnCompletionListener__new_1__pO*(l_jouter: Object): Object;
  VAR this: MediaPlayerOnCompletionListener;
BEGIN
    MediaPlayerOnCompletionListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaPlayerOnCompletionListener__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaPlayerOnCompletionListener__new_1__pO;
PROCEDURE (VAR this: MediaPlayerOnCompletionListenerDesc) m_onCompletion_1__pO_rV*(l_mp: Object), EXTENSIBLE;
BEGIN
END m_onCompletion_1__pO_rV;

(*jclass AndroidMediaPlayerOnBufferingUpdateListener extends MediaPlayerOnBufferingUpdateListener*)
(*jouter AndroidMediaPlayerOnBufferingUpdateListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  AndroidMediaPlayerOnBufferingUpdateListener* = POINTER TO AndroidMediaPlayerOnBufferingUpdateListenerDesc;
  AndroidMediaPlayerOnBufferingUpdateListenerDesc* = EXTENSIBLE RECORD (MediaPlayerOnBufferingUpdateListenerDesc)
    f_jouter_AndroidMediaPlayerOnBufferingUpdateListener*: Object;
    f_ON_BUFFERING_UPDATE*: Object;
    f_androidMediaPlayerWrapperListener*: Object;
  END;
VAR
  AndroidMediaPlayerOnBufferingUpdateListener__sinit: BOOLEAN;
PROCEDURE AndroidMediaPlayerOnBufferingUpdateListener__clinit*();
BEGIN
    IF AndroidMediaPlayerOnBufferingUpdateListener__sinit THEN RETURN END;
    AndroidMediaPlayerOnBufferingUpdateListener__sinit := TRUE;
    MediaPlayerOnBufferingUpdateListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnBufferingUpdateListener__clinit;
PROCEDURE AndroidMediaPlayerOnBufferingUpdateListener__initFields*(this: AndroidMediaPlayerOnBufferingUpdateListener);
BEGIN
    this.f_ON_BUFFERING_UPDATE := jr_str("onBufferingUpdate()");
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnBufferingUpdateListener__initFields;
PROCEDURE AndroidMediaPlayerOnBufferingUpdateListener__init_2__pOO*(this: AndroidMediaPlayerOnBufferingUpdateListener; l_jouter: Object; l_androidMediaPlayerWrapperListener: Object);
BEGIN
    this.f_jouter_AndroidMediaPlayerOnBufferingUpdateListener := l_jouter;
    MediaPlayerOnBufferingUpdateListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidMediaPlayerOnBufferingUpdateListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidMediaPlayerWrapperListener := l_androidMediaPlayerWrapperListener;
END AndroidMediaPlayerOnBufferingUpdateListener__init_2__pOO;
PROCEDURE AndroidMediaPlayerOnBufferingUpdateListener__new_2__pOO*(l_jouter: Object; l_androidMediaPlayerWrapperListener: Object): Object;
  VAR this: AndroidMediaPlayerOnBufferingUpdateListener;
BEGIN
    AndroidMediaPlayerOnBufferingUpdateListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidMediaPlayerOnBufferingUpdateListener__init_2__pOO(this, l_jouter, l_androidMediaPlayerWrapperListener);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidMediaPlayerOnBufferingUpdateListener__new_2__pOO;
PROCEDURE (VAR this: AndroidMediaPlayerOnBufferingUpdateListenerDesc) m_onBufferingUpdate_2__pOI_rV*(l_mediaPlayer: Object; l_i: INTEGER), EXTENSIBLE;
  VAR
    l_logUtil: Object;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Update buffer: ")), l_i), jr_str("%"))), this.jself, this.f_ON_BUFFERING_UPDATE);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hT__cAndroidMediaPlayerWrapper(jgetf_androidMediaPlayerWrapper__cAndroidMediaPlayerWrapperListener(this.f_androidMediaPlayerWrapperListener), PlayerListener__sget_DEVICE_UNAVAILABLE());
            IF jr_exc # NIL THEN RETURN END;
END m_onBufferingUpdate_2__pOI_rV;

(*jclass AndroidMediaPlayerOnPreparedListener extends MediaPlayerOnPreparedListener*)
(*jouter AndroidMediaPlayerOnPreparedListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  AndroidMediaPlayerOnPreparedListener* = POINTER TO AndroidMediaPlayerOnPreparedListenerDesc;
  AndroidMediaPlayerOnPreparedListenerDesc* = EXTENSIBLE RECORD (MediaPlayerOnPreparedListenerDesc)
    f_jouter_AndroidMediaPlayerOnPreparedListener*: Object;
    f_ON_PREPARE*: Object;
    f_androidMediaPlayerWrapperListener*: Object;
  END;
VAR
  AndroidMediaPlayerOnPreparedListener__sinit: BOOLEAN;
PROCEDURE AndroidMediaPlayerOnPreparedListener__clinit*();
BEGIN
    IF AndroidMediaPlayerOnPreparedListener__sinit THEN RETURN END;
    AndroidMediaPlayerOnPreparedListener__sinit := TRUE;
    MediaPlayerOnPreparedListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnPreparedListener__clinit;
PROCEDURE AndroidMediaPlayerOnPreparedListener__initFields*(this: AndroidMediaPlayerOnPreparedListener);
BEGIN
    this.f_ON_PREPARE := jr_str("onPrepare()");
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnPreparedListener__initFields;
PROCEDURE AndroidMediaPlayerOnPreparedListener__init_2__pOO*(this: AndroidMediaPlayerOnPreparedListener; l_jouter: Object; l_androidMediaPlayerWrapperListener: Object);
BEGIN
    this.f_jouter_AndroidMediaPlayerOnPreparedListener := l_jouter;
    MediaPlayerOnPreparedListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidMediaPlayerOnPreparedListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidMediaPlayerWrapperListener := l_androidMediaPlayerWrapperListener;
END AndroidMediaPlayerOnPreparedListener__init_2__pOO;
PROCEDURE AndroidMediaPlayerOnPreparedListener__new_2__pOO*(l_jouter: Object; l_androidMediaPlayerWrapperListener: Object): Object;
  VAR this: AndroidMediaPlayerOnPreparedListener;
BEGIN
    AndroidMediaPlayerOnPreparedListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidMediaPlayerOnPreparedListener__init_2__pOO(this, l_jouter, l_androidMediaPlayerWrapperListener);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidMediaPlayerOnPreparedListener__new_2__pOO;
PROCEDURE (VAR this: AndroidMediaPlayerOnPreparedListenerDesc) m_onPrepared_1__pO_rV*(l_mp: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this.jself, this.f_ON_PREPARE);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hT__cAndroidMediaPlayerWrapper(jgetf_androidMediaPlayerWrapper__cAndroidMediaPlayerWrapperListener(this.f_androidMediaPlayerWrapperListener), PlayerListener__sget_DEVICE_AVAILABLE());
            IF jr_exc # NIL THEN RETURN END;
END m_onPrepared_1__pO_rV;

(*jclass AndroidMediaPlayerOnErrorListener extends MediaPlayerOnErrorListener*)
(*jouter AndroidMediaPlayerOnErrorListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  AndroidMediaPlayerOnErrorListener* = POINTER TO AndroidMediaPlayerOnErrorListenerDesc;
  AndroidMediaPlayerOnErrorListenerDesc* = EXTENSIBLE RECORD (MediaPlayerOnErrorListenerDesc)
    f_jouter_AndroidMediaPlayerOnErrorListener*: Object;
    f_ON_ERROR*: Object;
    f_androidMediaPlayerWrapperListener*: Object;
  END;
VAR
  AndroidMediaPlayerOnErrorListener__sinit: BOOLEAN;
PROCEDURE AndroidMediaPlayerOnErrorListener__clinit*();
BEGIN
    IF AndroidMediaPlayerOnErrorListener__sinit THEN RETURN END;
    AndroidMediaPlayerOnErrorListener__sinit := TRUE;
    MediaPlayerOnErrorListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnErrorListener__clinit;
PROCEDURE AndroidMediaPlayerOnErrorListener__initFields*(this: AndroidMediaPlayerOnErrorListener);
BEGIN
    this.f_ON_ERROR := jr_str("onError()");
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnErrorListener__initFields;
PROCEDURE AndroidMediaPlayerOnErrorListener__init_2__pOO*(this: AndroidMediaPlayerOnErrorListener; l_jouter: Object; l_androidMediaPlayerWrapperListener: Object);
BEGIN
    this.f_jouter_AndroidMediaPlayerOnErrorListener := l_jouter;
    MediaPlayerOnErrorListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidMediaPlayerOnErrorListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidMediaPlayerWrapperListener := l_androidMediaPlayerWrapperListener;
END AndroidMediaPlayerOnErrorListener__init_2__pOO;
PROCEDURE AndroidMediaPlayerOnErrorListener__new_2__pOO*(l_jouter: Object; l_androidMediaPlayerWrapperListener: Object): Object;
  VAR this: AndroidMediaPlayerOnErrorListener;
BEGIN
    AndroidMediaPlayerOnErrorListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidMediaPlayerOnErrorListener__init_2__pOO(this, l_jouter, l_androidMediaPlayerWrapperListener);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidMediaPlayerOnErrorListener__new_2__pOO;
PROCEDURE (VAR this: AndroidMediaPlayerOnErrorListenerDesc) m_onError_3__pOII_rZ*(l_mp: Object; l_what: INTEGER; l_extra: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_logUtil: Object;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jr_str("What: ")), l_what), jr_str(" Extra: ")), l_extra)), this.jself, this.f_ON_ERROR);
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_update_1__hT__cAndroidMediaPlayerWrapper(jgetf_androidMediaPlayerWrapper__cAndroidMediaPlayerWrapperListener(this.f_androidMediaPlayerWrapperListener), PlayerListener__sget_ERROR());
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
    RETURN FALSE;
END m_onError_3__pOII_rZ;

(*jclass AndroidMediaPlayerOnCompletionListener extends MediaPlayerOnCompletionListener*)
(*jouter AndroidMediaPlayerOnCompletionListener AndroidMediaPlayerWrapperListener inner*)
TYPE
  AndroidMediaPlayerOnCompletionListener* = POINTER TO AndroidMediaPlayerOnCompletionListenerDesc;
  AndroidMediaPlayerOnCompletionListenerDesc* = EXTENSIBLE RECORD (MediaPlayerOnCompletionListenerDesc)
    f_jouter_AndroidMediaPlayerOnCompletionListener*: Object;
    f_ON_COMPLETE*: Object;
    f_androidMediaPlayerWrapperListener*: Object;
  END;
VAR
  AndroidMediaPlayerOnCompletionListener__sinit: BOOLEAN;
PROCEDURE AndroidMediaPlayerOnCompletionListener__clinit*();
BEGIN
    IF AndroidMediaPlayerOnCompletionListener__sinit THEN RETURN END;
    AndroidMediaPlayerOnCompletionListener__sinit := TRUE;
    MediaPlayerOnCompletionListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnCompletionListener__clinit;
PROCEDURE AndroidMediaPlayerOnCompletionListener__initFields*(this: AndroidMediaPlayerOnCompletionListener);
BEGIN
    this.f_ON_COMPLETE := jr_str("onComplete()");
    IF jr_exc # NIL THEN RETURN END;
END AndroidMediaPlayerOnCompletionListener__initFields;
PROCEDURE AndroidMediaPlayerOnCompletionListener__init_2__pOO*(this: AndroidMediaPlayerOnCompletionListener; l_jouter: Object; l_androidMediaPlayerWrapperListener: Object);
BEGIN
    this.f_jouter_AndroidMediaPlayerOnCompletionListener := l_jouter;
    MediaPlayerOnCompletionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidMediaPlayerOnCompletionListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidMediaPlayerWrapperListener := l_androidMediaPlayerWrapperListener;
END AndroidMediaPlayerOnCompletionListener__init_2__pOO;
PROCEDURE AndroidMediaPlayerOnCompletionListener__new_2__pOO*(l_jouter: Object; l_androidMediaPlayerWrapperListener: Object): Object;
  VAR this: AndroidMediaPlayerOnCompletionListener;
BEGIN
    AndroidMediaPlayerOnCompletionListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidMediaPlayerOnCompletionListener__init_2__pOO(this, l_jouter, l_androidMediaPlayerWrapperListener);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidMediaPlayerOnCompletionListener__new_2__pOO;
PROCEDURE (VAR this: AndroidMediaPlayerOnCompletionListenerDesc) m_onCompletion_1__pO_rV*(l_mp: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this.jself, this.f_ON_COMPLETE);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hT__cAndroidMediaPlayerWrapper(jgetf_androidMediaPlayerWrapper__cAndroidMediaPlayerWrapperListener(this.f_androidMediaPlayerWrapperListener), PlayerListener__sget_END_OF_MEDIA());
            IF jr_exc # NIL THEN RETURN END;
END m_onCompletion_1__pO_rV;

