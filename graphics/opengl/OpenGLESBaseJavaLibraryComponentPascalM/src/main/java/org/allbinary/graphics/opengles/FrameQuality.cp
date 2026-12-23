(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass FrameQuality extends Object*)
TYPE
  FrameQuality* = POINTER TO FrameQualityDesc;
  FrameQualityDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_scene*: INTEGER;
    f_previous*: LONGINT;
    f_readyAt*: LONGINT;
    f_elapsed*: LONGINT;
    f_count*: INTEGER;
    f_late*: INTEGER;
    f_slowWindows*: INTEGER;
    f_averageMs*: INTEGER;
    f_latePercent*: INTEGER;
  END;
VAR
  FrameQuality__sinit: BOOLEAN;
  FrameQuality__sv_LEGACY*: INTEGER;
  FrameQuality__sv_LOW*: INTEGER;
  FrameQuality__sv_MEDIUM*: INTEGER;
  FrameQuality__sv_HIGH*: INTEGER;
  FrameQuality__sv_ULTRA*: INTEGER;
  FrameQuality__sv_NONE*: INTEGER;
  FrameQuality__sv_DEMO*: INTEGER;
  FrameQuality__sv_GAME_START*: INTEGER;
  FrameQuality__sv_NAMES*: JObjArray;
  FrameQuality__sv_WINDOW_MS*: INTEGER;
  FrameQuality__sv_CLOCK_TOLERANCE_MS*: INTEGER;
  FrameQuality__sv_LATE_LIMIT_PERCENT*: INTEGER;
PROCEDURE FrameQuality__sget_LEGACY*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_LEGACY END FrameQuality__sget_LEGACY;
PROCEDURE FrameQuality__sset_LEGACY*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_LEGACY := v; RETURN v END FrameQuality__sset_LEGACY;
PROCEDURE FrameQuality__sget_LOW*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_LOW END FrameQuality__sget_LOW;
PROCEDURE FrameQuality__sset_LOW*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_LOW := v; RETURN v END FrameQuality__sset_LOW;
PROCEDURE FrameQuality__sget_MEDIUM*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_MEDIUM END FrameQuality__sget_MEDIUM;
PROCEDURE FrameQuality__sset_MEDIUM*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_MEDIUM := v; RETURN v END FrameQuality__sset_MEDIUM;
PROCEDURE FrameQuality__sget_HIGH*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_HIGH END FrameQuality__sget_HIGH;
PROCEDURE FrameQuality__sset_HIGH*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_HIGH := v; RETURN v END FrameQuality__sset_HIGH;
PROCEDURE FrameQuality__sget_ULTRA*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_ULTRA END FrameQuality__sget_ULTRA;
PROCEDURE FrameQuality__sset_ULTRA*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_ULTRA := v; RETURN v END FrameQuality__sset_ULTRA;
PROCEDURE FrameQuality__sget_NONE*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_NONE END FrameQuality__sget_NONE;
PROCEDURE FrameQuality__sset_NONE*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_NONE := v; RETURN v END FrameQuality__sset_NONE;
PROCEDURE FrameQuality__sget_DEMO*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_DEMO END FrameQuality__sget_DEMO;
PROCEDURE FrameQuality__sset_DEMO*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_DEMO := v; RETURN v END FrameQuality__sset_DEMO;
PROCEDURE FrameQuality__sget_GAME_START*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_GAME_START END FrameQuality__sget_GAME_START;
PROCEDURE FrameQuality__sset_GAME_START*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_GAME_START := v; RETURN v END FrameQuality__sset_GAME_START;
PROCEDURE FrameQuality__sget_NAMES*(): JObjArray; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_NAMES END FrameQuality__sget_NAMES;
PROCEDURE FrameQuality__sset_NAMES*(v: JObjArray): JObjArray; BEGIN FrameQuality__clinit(); FrameQuality__sv_NAMES := v; RETURN v END FrameQuality__sset_NAMES;
PROCEDURE FrameQuality__sget_WINDOW_MS*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_WINDOW_MS END FrameQuality__sget_WINDOW_MS;
PROCEDURE FrameQuality__sset_WINDOW_MS*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_WINDOW_MS := v; RETURN v END FrameQuality__sset_WINDOW_MS;
PROCEDURE FrameQuality__sget_CLOCK_TOLERANCE_MS*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_CLOCK_TOLERANCE_MS END FrameQuality__sget_CLOCK_TOLERANCE_MS;
PROCEDURE FrameQuality__sset_CLOCK_TOLERANCE_MS*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_CLOCK_TOLERANCE_MS := v; RETURN v END FrameQuality__sset_CLOCK_TOLERANCE_MS;
PROCEDURE FrameQuality__sget_LATE_LIMIT_PERCENT*(): INTEGER; BEGIN FrameQuality__clinit(); RETURN FrameQuality__sv_LATE_LIMIT_PERCENT END FrameQuality__sget_LATE_LIMIT_PERCENT;
PROCEDURE FrameQuality__sset_LATE_LIMIT_PERCENT*(v: INTEGER): INTEGER; BEGIN FrameQuality__clinit(); FrameQuality__sv_LATE_LIMIT_PERCENT := v; RETURN v END FrameQuality__sset_LATE_LIMIT_PERCENT;
PROCEDURE FrameQuality__clinit*();
BEGIN
    IF FrameQuality__sinit THEN RETURN END;
    FrameQuality__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FrameQuality__sv_LEGACY := 0;
    FrameQuality__sv_LOW := 1;
    FrameQuality__sv_MEDIUM := 2;
    FrameQuality__sv_HIGH := 3;
    FrameQuality__sv_ULTRA := 4;
    FrameQuality__sv_NONE := 0;
    FrameQuality__sv_DEMO := 1;
    FrameQuality__sv_GAME_START := 2;
    FrameQuality__sv_NAMES := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(5), 0, jr_str("Legacy")), 1, jr_str("Low")), 2, jr_str("Medium")), 3, jr_str("High")), 4, jr_str("Ultra"));
    IF jr_exc # NIL THEN RETURN END;
    FrameQuality__sv_WINDOW_MS := 3000;
    FrameQuality__sv_CLOCK_TOLERANCE_MS := 1;
    FrameQuality__sv_LATE_LIMIT_PERCENT := 20;
END FrameQuality__clinit;
PROCEDURE FrameQuality__initFields*(this: FrameQuality);
BEGIN
END FrameQuality__initFields;
PROCEDURE FrameQuality__init_0__p*(this: FrameQuality);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FrameQuality__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FrameQuality__init_0__p;
PROCEDURE FrameQuality__new_0__p*(): Object;
  VAR this: FrameQuality;
BEGIN
    FrameQuality__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FrameQuality__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FrameQuality__new_0__p;
PROCEDURE (VAR this: FrameQualityDesc) m_averageMs_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_averageMs;
    RETURN 0;
END m_averageMs_0__p_rI;
PROCEDURE (VAR this: FrameQualityDesc) m_latePercent_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_latePercent;
    RETURN 0;
END m_latePercent_0__p_rI;
PROCEDURE FrameQuality__s_name_1__pI*(l_level: INTEGER): Object;
BEGIN
    FrameQuality__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_elemObjArray(FrameQuality__sget_NAMES(), l_level);
    RETURN NIL;
END FrameQuality__s_name_1__pI;
PROCEDURE (VAR this: FrameQualityDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_scene := FrameQuality__sget_NONE();
        IF jr_exc # NIL THEN RETURN END;
        this.f_slowWindows := 0;
END m_reset_0__p_rV;
PROCEDURE (VAR this: FrameQualityDesc) m_sample_4__pJIII_rI*(l_now: LONGINT; l_currentScene: INTEGER; l_targetMs: INTEGER; l_level: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_delta: LONGINT;
    l_slow: BOOLEAN;
BEGIN
        l_delta := (l_now - this.f_previous);
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_previous := l_now;
        IF ((((l_currentScene # FrameQuality__sget_DEMO()) OR (l_currentScene # this.f_scene)) OR (l_delta <= 0)) OR (l_delta > 500)) THEN
            this.f_scene := l_currentScene;
            this.f_readyAt := (l_now + FrameQuality__sget_WINDOW_MS());
            IF jr_exc # NIL THEN RETURN 0 END;
            this.f_elapsed := 0;
            this.f_count := 0;
            this.f_late := 0;
            this.f_slowWindows := 0;
            RETURN (-1);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_now < this.f_readyAt) THEN
            RETURN (-1);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_elapsed := (this.f_elapsed + l_delta);
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_count := this.f_count + 1;
        IF (l_delta > (l_targetMs + FrameQuality__sget_CLOCK_TOLERANCE_MS())) THEN
            this.f_late := this.f_late + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (this.f_elapsed < FrameQuality__sget_WINDOW_MS()) THEN
            RETURN (-1);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_averageMs := jr_l2i((jr_ldiv(((this.f_elapsed + jr_idiv(this.f_count, 2))), this.f_count)));
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_latePercent := jr_idiv((this.f_late * 100), this.f_count);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_slow := ((this.f_latePercent >= FrameQuality__sget_LATE_LIMIT_PERCENT()) OR (((this.f_latePercent >= 10) & (this.f_averageMs > (l_targetMs + FrameQuality__sget_CLOCK_TOLERANCE_MS())))));
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_elapsed := 0;
        this.f_count := 0;
        this.f_late := 0;
        IF (~l_slow) THEN
            this.f_slowWindows := 0;
            RETURN l_level;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_slowWindows := this.f_slowWindows + 1;
        IF ((this.f_slowWindows < 2) & (this.f_averageMs < jr_idiv((l_targetMs * 3), 2))) THEN
            RETURN (-1);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_slowWindows := 0;
        this.f_readyAt := (l_now + 750);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN Math__s_max_2__hII(FrameQuality__sget_LEGACY(), (l_level - 1));
    RETURN 0;
END m_sample_4__pJIII_rI;

