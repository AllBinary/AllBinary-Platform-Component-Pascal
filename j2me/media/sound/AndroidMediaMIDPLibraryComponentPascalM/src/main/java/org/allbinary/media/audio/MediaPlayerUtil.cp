(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass MediaPlayerUtil extends Object*)
TYPE
  MediaPlayerUtil* = POINTER TO MediaPlayerUtilDesc;
  MediaPlayerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  MediaPlayerUtil__sinit: BOOLEAN;
  MediaPlayerUtil__sv_instance*: Object;
PROCEDURE MediaPlayerUtil__sget_instance*(): Object; BEGIN MediaPlayerUtil__clinit(); RETURN MediaPlayerUtil__sv_instance END MediaPlayerUtil__sget_instance;
PROCEDURE MediaPlayerUtil__sset_instance*(v: Object): Object; BEGIN MediaPlayerUtil__clinit(); MediaPlayerUtil__sv_instance := v; RETURN v END MediaPlayerUtil__sset_instance;
PROCEDURE MediaPlayerUtil__clinit*();
BEGIN
    IF MediaPlayerUtil__sinit THEN RETURN END;
    MediaPlayerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MediaPlayerUtil__sv_instance := MediaPlayerUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerUtil__clinit;
PROCEDURE MediaPlayerUtil__initFields*(this: MediaPlayerUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerUtil__initFields;
PROCEDURE MediaPlayerUtil__init_0__p*(this: MediaPlayerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaPlayerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaPlayerUtil__init_0__p;
PROCEDURE MediaPlayerUtil__new_0__p*(): Object;
  VAR this: MediaPlayerUtil;
BEGIN
    MediaPlayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaPlayerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaPlayerUtil__new_0__p;
PROCEDURE MediaPlayerUtil__s_getInstance_0__p*(): Object;
BEGIN
    MediaPlayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MediaPlayerUtil__sget_instance();
    RETURN NIL;
END MediaPlayerUtil__s_getInstance_0__p;
PROCEDURE (VAR this: MediaPlayerUtilDesc) m_waitForMediaPlayer_1__pO_rV*(l_mediaPlayer: Object), EXTENSIBLE;
  VAR
    l_MESSAGE: Object;
    l_METHOD_NAME: Object;
    l_index: INTEGER;
BEGIN
        l_MESSAGE := jr_str("Not Stopped Waiting");
        IF jr_exc # NIL THEN RETURN END;
        l_METHOD_NAME := jr_str("wait");
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (jm_isPlaying_0__h__cMediaPlayer(l_mediaPlayer) & (l_index < 50)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_MESSAGE, this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            Thread__s_sleep_1__hI(100);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_waitForMediaPlayer_1__pO_rV;

