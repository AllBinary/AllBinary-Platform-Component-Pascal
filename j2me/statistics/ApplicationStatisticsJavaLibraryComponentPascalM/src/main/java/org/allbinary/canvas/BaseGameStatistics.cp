(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass BaseGameStatistics extends Object*)
TYPE
  BaseGameStatistics* = POINTER TO BaseGameStatisticsDesc;
  BaseGameStatisticsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_timeDelayHelper*: Object;
    f_updateDelayHelper*: Object;
    f_totalRefreshes*: LONGINT;
    f_totalFrames*: LONGINT;
    f_gameTickTimeDelayHelper*: Object;
    f_DEFAULT_SCALE_FACTOR*: INTEGER;
    f_NOT*: Object;
    f_EMPTY_STRING*: Object;
    f_STRING_ARRAY*: JObjArray;
    f_SPACE_CHAR*: INTEGER;
    f_PLUS_CHAR*: INTEGER;
    f_X_CHAR*: INTEGER;
    f_CHAR_ARRAY*: JObjArray;
    f_primitiveLongSingleton*: Object;
  END;
VAR
  BaseGameStatistics__sinit: BOOLEAN;
PROCEDURE BaseGameStatistics__clinit*();
BEGIN
    IF BaseGameStatistics__sinit THEN RETURN END;
    BaseGameStatistics__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseGameStatistics__clinit;
PROCEDURE BaseGameStatistics__initFields*(this: BaseGameStatistics);
BEGIN
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(Integer__sget_MAX_VALUE());
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateDelayHelper := TimeDelayHelper__new_1__hI(2000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEFAULT_SCALE_FACTOR := jgetf_DEFAULT_SCALE_FACTOR__cScaleFactorFactory(ScaleFactorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT := jr_str("Not enough Time to Calculate");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_STRING_ARRAY := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(10), 0, jr_str(" Total Time: ")), 1, this.f_EMPTY_STRING), 2, jr_str(" Total Frames: ")), 3, this.f_EMPTY_STRING), 4, jr_str(" Frames/10 Sec: ")), 5, this.f_EMPTY_STRING), 6, jr_str(" Total Paints: ")), 7, this.f_EMPTY_STRING), 8, jr_str(" Paints/10 Sec: ")), 9, this.f_EMPTY_STRING);
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPACE_CHAR := 32;
    this.f_PLUS_CHAR := 43;
    this.f_X_CHAR := 88;
    this.f_CHAR_ARRAY := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(4), 0, jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(14), 0, 70), 1, 114), 2, 97), 3, 109), 4, 101), 5, 115), 6, 47), 7, 49), 8, 48), 9, 32), 10, 83), 11, 101), 12, 99), 13, 58)), 1, jr_putInt(jr_putInt(jr_newIntArray(2), 0, 88), 1, 88)), 2, jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(14), 0, 80), 1, 97), 2, 105), 3, 110), 4, 116), 5, 115), 6, 47), 7, 49), 8, 48), 9, 32), 10, 83), 11, 101), 12, 99), 13, 58)), 3, jr_putInt(jr_putInt(jr_newIntArray(2), 0, 88), 1, 88));
    IF jr_exc # NIL THEN RETURN END;
    this.f_primitiveLongSingleton := PrimitiveLongSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseGameStatistics__initFields;
PROCEDURE BaseGameStatistics__init_0__p*(this: BaseGameStatistics);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseGameStatistics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseGameStatistics__init_0__p;
PROCEDURE BaseGameStatistics__new_0__p*(): Object;
  VAR this: BaseGameStatistics;
BEGIN
    BaseGameStatistics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseGameStatistics__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseGameStatistics__new_0__p;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalRefreshes := 0;
        this.f_totalFrames := 0;
END m_init_0__p_rV;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_add_1__pT_rV*(l_string: Object), EXTENSIBLE;
BEGIN
END m_add_1__pT_rV;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_totalFrames := this.f_totalFrames + 1;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_nextRefresh_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_totalRefreshes := this.f_totalRefreshes + 1;
END m_nextRefresh_0__p_rV;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_getRefreshRate_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_elapsed: LONGINT;
    l_time: INTEGER;
BEGIN
        l_elapsed := jm_getElapsed_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_elapsed > 1) THEN
            l_time := jr_i16(jr_l2i((jr_ldiv(this.f_totalRefreshes, (jr_lshr(l_elapsed, this.f_DEFAULT_SCALE_FACTOR))))));
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN l_time;
        ELSE
            RETURN 0;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getRefreshRate_0__p_rI;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_getTimeDelayHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeDelayHelper;
    RETURN NIL;
END m_getTimeDelayHelper_0__p_rO;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_to2DCharArray_0__p_rAC2*(): JObjArray, EXTENSIBLE;
  VAR
    l_totalTime: LONGINT;
    l_framesPerSec: INTEGER;
    l_tens: INTEGER;
    l_removeTens: INTEGER;
    l_refreshesPerSec: INTEGER;
BEGIN
        l_totalTime := jm_getElapsed_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalTime := (jr_lshr(l_totalTime, this.f_DEFAULT_SCALE_FACTOR));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_totalTime > 0) & jm_isTime_1__hJ__cTimeDelayHelper(this.f_updateDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper))) THEN
            l_framesPerSec := jr_l2i((jr_ldiv(this.f_totalFrames, l_totalTime)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_framesPerSec < 10) THEN
                this.f_CHAR_ARRAY.a[1](JIntArray).a[0] := this.f_SPACE_CHAR;
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[1](JIntArray).a[1] := jr_elemIntArray(jgetf_NUMBER_CHAR_ARRAY__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), l_framesPerSec);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF (l_framesPerSec < 100) THEN
                l_tens := jr_idiv(l_framesPerSec, 10);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_removeTens := (l_tens * 10);
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[1](JIntArray).a[0] := jr_elemIntArray(jgetf_NUMBER_CHAR_ARRAY__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), l_tens);
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[1](JIntArray).a[1] := jr_elemIntArray(jgetf_NUMBER_CHAR_ARRAY__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), (l_framesPerSec - l_removeTens));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                this.f_CHAR_ARRAY.a[1](JIntArray).a[0] := this.f_PLUS_CHAR;
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[1](JIntArray).a[1] := this.f_PLUS_CHAR;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_refreshesPerSec := jr_l2i((jr_ldiv(this.f_totalRefreshes, l_totalTime)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_refreshesPerSec < 10) THEN
                this.f_CHAR_ARRAY.a[3](JIntArray).a[0] := this.f_X_CHAR;
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[3](JIntArray).a[1] := jr_elemIntArray(jgetf_NUMBER_CHAR_ARRAY__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), l_refreshesPerSec);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF (l_refreshesPerSec < 100) THEN
                l_tens := jr_idiv(l_refreshesPerSec, 10);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_removeTens := (l_tens * 10);
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[3](JIntArray).a[0] := jr_elemIntArray(jgetf_NUMBER_CHAR_ARRAY__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), jr_idiv(l_refreshesPerSec, 10));
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[3](JIntArray).a[1] := jr_elemIntArray(jgetf_NUMBER_CHAR_ARRAY__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), (l_refreshesPerSec - l_removeTens));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                this.f_CHAR_ARRAY.a[3](JIntArray).a[0] := this.f_PLUS_CHAR;
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_CHAR_ARRAY.a[3](JIntArray).a[1] := this.f_PLUS_CHAR;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_CHAR_ARRAY;
    RETURN NIL;
END m_to2DCharArray_0__p_rAC2;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_toStringArray_0__p_rAT*(): JObjArray, EXTENSIBLE;
  VAR
    l_totalTime: LONGINT;
    l_string: Object;
BEGIN
        l_totalTime := jm_getElapsed_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalTime := (jr_ldiv(l_totalTime, 10000));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_totalTime > 0) THEN
            this.f_STRING_ARRAY.a[1] := Long__s_toString_1__hJ(l_totalTime);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_STRING_ARRAY.a[3] := Long__s_toString_1__hJ(this.f_totalFrames);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_STRING_ARRAY.a[5] := Long__s_toString_1__hJ(jr_ldiv(this.f_totalFrames, l_totalTime));
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_STRING_ARRAY.a[7] := Long__s_toString_1__hJ(this.f_totalRefreshes);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_STRING_ARRAY.a[9] := Long__s_toString_1__hJ(jr_ldiv(this.f_totalRefreshes, l_totalTime));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_string := this.f_EMPTY_STRING;
            this.f_STRING_ARRAY.a[1] := l_string;
            this.f_STRING_ARRAY.a[3] := l_string;
            this.f_STRING_ARRAY.a[5] := l_string;
            this.f_STRING_ARRAY.a[7] := l_string;
            this.f_STRING_ARRAY.a[9] := l_string;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_STRING_ARRAY;
    RETURN NIL;
END m_toStringArray_0__p_rAT;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_toStringAt_1__pJ_rT*(l_totalTime: LONGINT): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_STRING_ARRAY.a[0]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_totalTime);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_STRING_ARRAY.a[2]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, this.f_totalFrames);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_STRING_ARRAY.a[4]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, jr_ldiv(this.f_totalFrames, l_totalTime));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_totalRefreshes > 0) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_STRING_ARRAY.a[6]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, this.f_totalRefreshes);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_STRING_ARRAY.a[8]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, jr_ldiv(this.f_totalRefreshes, l_totalTime));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toStringAt_1__pJ_rT;
PROCEDURE (VAR this: BaseGameStatisticsDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_totalTime: LONGINT;
BEGIN
        l_totalTime := jm_getElapsed_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalTime := (jr_ldiv(l_totalTime, 1000));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_totalTime > 0) THEN
            RETURN BaseGameStatistics__u_toStringAt_1__hJ(this.jself, l_totalTime);
        ELSE
            RETURN this.f_NOT;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toString_0__p_rT;

