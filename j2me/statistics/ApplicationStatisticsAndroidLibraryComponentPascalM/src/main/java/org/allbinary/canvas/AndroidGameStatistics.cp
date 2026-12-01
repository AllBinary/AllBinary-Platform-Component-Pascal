(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass AndroidGameStatistics extends BaseGameStatistics*)
TYPE
  AndroidGameStatistics* = POINTER TO AndroidGameStatisticsDesc;
  AndroidGameStatisticsDesc* = EXTENSIBLE RECORD (BaseGameStatisticsDesc)
    f_view*: Object;
    f_totalOnDraws*: LONGINT;
    f_ANDROID_STRING_ARRAY*: JObjArray;
    f_TOTAL_ONDRAWS*: Object;
    f_ONDRAWS_RATE*: Object;
  END;
VAR
  AndroidGameStatistics__sinit: BOOLEAN;
PROCEDURE AndroidGameStatistics__clinit*();
BEGIN
    IF AndroidGameStatistics__sinit THEN RETURN END;
    AndroidGameStatistics__sinit := TRUE;
    BaseGameStatistics__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidGameStatistics__clinit;
PROCEDURE AndroidGameStatistics__initFields*(this: AndroidGameStatistics);
BEGIN
    this.f_view := BaseViewWrapper__sget_NULL_VIEW_WRAPPER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ANDROID_STRING_ARRAY := jr_newObjArray(14);
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL_ONDRAWS := jr_str(" Total onDraws: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONDRAWS_RATE := jr_str(" onDraws(/10) Sec: ");
    IF jr_exc # NIL THEN RETURN END;
END AndroidGameStatistics__initFields;
PROCEDURE AndroidGameStatistics__init_0__p*(this: AndroidGameStatistics);
  VAR
    l_stringUtil: Object;
    l_index: INTEGER;
BEGIN
    BaseGameStatistics__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidGameStatistics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(this.f_ANDROID_STRING_ARRAY)) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_ANDROID_STRING_ARRAY.a[l_index] := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AndroidGameStatistics__init_0__p;
PROCEDURE AndroidGameStatistics__new_0__p*(): Object;
  VAR this: AndroidGameStatistics;
BEGIN
    AndroidGameStatistics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidGameStatistics__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidGameStatistics__new_0__p;
PROCEDURE (VAR this: AndroidGameStatisticsDesc) m_initView_1__pO_rV*(l_view: Object), EXTENSIBLE;
BEGIN
        AndroidGameStatistics__super_init_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_view := ViewWrapper__new_1__hO(l_view);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalOnDraws := 0;
END m_initView_1__pO_rV;
PROCEDURE (VAR this: AndroidGameStatisticsDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_postInvalidate_0__h__cBaseViewWrapper(this.f_view);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: AndroidGameStatisticsDesc) m_nextOnDraw_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_totalOnDraws := this.f_totalOnDraws + 1;
END m_nextOnDraw_0__p_rV;
PROCEDURE (VAR this: AndroidGameStatisticsDesc) m_toStringArray_0__p_rAT*(): JObjArray, EXTENSIBLE;
  VAR
    l_stringArray: JObjArray;
    l_index: INTEGER;
    l_totalTime: LONGINT;
BEGIN
        l_stringArray := AndroidGameStatistics__super_toStringArray_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_stringArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_ANDROID_STRING_ARRAY.a[l_index] := l_stringArray.a[l_index];
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalTime := jm_getElapsed_1__hJ__cTimeDelayHelper(AndroidGameStatistics__u_getTimeDelayHelper_0__h(this.jself), jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalTime := (jr_ldiv(l_totalTime, 10000));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_ANDROID_STRING_ARRAY.a[10] := this.f_TOTAL_ONDRAWS;
        this.f_ANDROID_STRING_ARRAY.a[11] := Long__s_toString_1__hJ(this.f_totalOnDraws);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_ANDROID_STRING_ARRAY.a[12] := this.f_ONDRAWS_RATE;
        this.f_ANDROID_STRING_ARRAY.a[13] := Long__s_toString_1__hJ(jr_ldiv(this.f_totalOnDraws, l_totalTime));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_ANDROID_STRING_ARRAY;
    RETURN NIL;
END m_toStringArray_0__p_rAT;
PROCEDURE (VAR this: AndroidGameStatisticsDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_totalTime: LONGINT;
    l_stringBuffer: Object;
    l_drawsOverTime: Object;
BEGIN
        l_totalTime := jm_getElapsed_1__hJ__cTimeDelayHelper(AndroidGameStatistics__u_getTimeDelayHelper_0__h(this.jself), jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalTime := (jr_ldiv(l_totalTime, 1000));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_totalTime > 0) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, AndroidGameStatistics__super_toStringAt_1__hJ(this.jself, l_totalTime));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_totalOnDraws > 0) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TOTAL_ONDRAWS);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, Long__s_toString_1__hJ(this.f_totalOnDraws));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_ONDRAWS_RATE);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_drawsOverTime := Long__s_toString_1__hJ(jr_ldiv(this.f_totalOnDraws, l_totalTime));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_drawsOverTime);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        ELSE
            RETURN this.f_NOT;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toString_0__p_rT;

