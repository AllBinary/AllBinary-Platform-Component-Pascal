(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass TimeTypeTest extends Object*)
TYPE
  TimeTypeTest* = POINTER TO TimeTypeTestDesc;
  TimeTypeTestDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TimeTypeTest__sinit: BOOLEAN;
PROCEDURE TimeTypeTest__clinit*();
BEGIN
    IF TimeTypeTest__sinit THEN RETURN END;
    TimeTypeTest__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeTypeTest__clinit;
PROCEDURE TimeTypeTest__initFields*(this: TimeTypeTest);
BEGIN
END TimeTypeTest__initFields;
PROCEDURE TimeTypeTest__init_0__p*(this: TimeTypeTest);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeTypeTest__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TimeTypeTest__init_0__p;
PROCEDURE TimeTypeTest__new_0__p*(): Object;
  VAR this: TimeTypeTest;
BEGIN
    TimeTypeTest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeTypeTest__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeTypeTest__new_0__p;
PROCEDURE TimeTypeTest__s_millisForHourLocal_1__pI*(l_hour: INTEGER): LONGINT;
  VAR
    l_cal: Object;
BEGIN
    TimeTypeTest__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        l_cal := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_set_2__hII__cCalendar(l_cal, Calendar__sget_HOUR_OF_DAY(), l_hour);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_set_2__hII__cCalendar(l_cal, Calendar__sget_MINUTE(), 0);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_set_2__hII__cCalendar(l_cal, Calendar__sget_SECOND(), 0);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_set_2__hII__cCalendar(l_cal, Calendar__sget_MILLISECOND(), 0);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getTimeInMillis_0__h__cCalendar(l_cal);
    RETURN 0;
END TimeTypeTest__s_millisForHourLocal_1__pI;
PROCEDURE (VAR this: TimeTypeTestDesc) m_isNight_returnsTrue_for_hours_less_than_6_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
    l_h: INTEGER;
    jfi_N67135: INTEGER;
    jfit_N67135: JIntArray;
BEGIN
        jfit_N67135 := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(6), 0, 0), 1, 1), 2, 2), 3, 3), 4, 4), 5, 5);
        IF jr_exc # NIL THEN RETURN END;
        jfi_N67135 := 0;
        LOOP
            IF jfi_N67135 >= LEN(jfit_N67135.a^) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_h := jfit_N67135.a[jfi_N67135]; jfi_N67135 := jfi_N67135 + 1;
            l_util := TestableTimeTypeUtil__new_1__hI(l_h);
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertTrue_2__hZT(jm_isNight_0__h__cTimeTypeUtil(l_util), jr_concat(jr_str("Expected night for hour="), jr_strI(l_h)));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_isNight_returnsTrue_for_hours_less_than_6_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_isNight_returnsTrue_for_hours_greater_than_18_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
    l_h: INTEGER;
    jfi_N67357: INTEGER;
    jfit_N67357: JIntArray;
BEGIN
        jfit_N67357 := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(5), 0, 19), 1, 20), 2, 21), 3, 22), 4, 23);
        IF jr_exc # NIL THEN RETURN END;
        jfi_N67357 := 0;
        LOOP
            IF jfi_N67357 >= LEN(jfit_N67357.a^) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_h := jfit_N67357.a[jfi_N67357]; jfi_N67357 := jfi_N67357 + 1;
            l_util := TestableTimeTypeUtil__new_1__hI(l_h);
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertTrue_2__hZT(jm_isNight_0__h__cTimeTypeUtil(l_util), jr_concat(jr_str("Expected night for hour="), jr_strI(l_h)));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_isNight_returnsTrue_for_hours_greater_than_18_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_isNight_returnsFalse_for_boundary_hours_6_and_18_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
    l_h: INTEGER;
    jfi_N67575: INTEGER;
    jfit_N67575: JIntArray;
BEGIN
        jfit_N67575 := jr_putInt(jr_putInt(jr_newIntArray(2), 0, 6), 1, 18);
        IF jr_exc # NIL THEN RETURN END;
        jfi_N67575 := 0;
        LOOP
            IF jfi_N67575 >= LEN(jfit_N67575.a^) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_h := jfit_N67575.a[jfi_N67575]; jfi_N67575 := jfi_N67575 + 1;
            l_util := TestableTimeTypeUtil__new_1__hI(l_h);
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertFalse_2__hZT(jm_isNight_0__h__cTimeTypeUtil(l_util), jr_concat(jr_str("Expected day for boundary hour="), jr_strI(l_h)));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_isNight_returnsFalse_for_boundary_hours_6_and_18_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_getNightOrDay_returns_expected_label_0__p_rV*(), EXTENSIBLE;
  VAR
    l_nightUtil: Object;
    l_dayUtil: Object;
BEGIN
        l_nightUtil := TestableTimeTypeUtil__new_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertEquals_2__hTT(jgetf_NIGHT__cTimeTypeUtil(l_nightUtil), jm_getNightOrDay_0__h__cTimeTypeUtil(l_nightUtil));
        IF jr_exc # NIL THEN RETURN END;
        l_dayUtil := TestableTimeTypeUtil__new_1__hI(12);
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertEquals_2__hTT(jgetf_DAY__cTimeTypeUtil(l_dayUtil), jm_getNightOrDay_0__h__cTimeTypeUtil(l_dayUtil));
        IF jr_exc # NIL THEN RETURN END;
END m_getNightOrDay_returns_expected_label_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_getHourOfDay_long_converts_epoch_to_local_hour_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
    l_millis: LONGINT;
    l_h: INTEGER;
    jfi_N68063: INTEGER;
    jfit_N68063: JIntArray;
BEGIN
        l_util := TimeTypeUtil__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jfit_N68063 := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(5), 0, 0), 1, 6), 2, 12), 3, 18), 4, 23);
        IF jr_exc # NIL THEN RETURN END;
        jfi_N68063 := 0;
        LOOP
            IF jfi_N68063 >= LEN(jfit_N68063.a^) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_h := jfit_N68063.a[jfi_N68063]; jfi_N68063 := jfi_N68063 + 1;
            l_millis := TimeTypeTest__s_millisForHourLocal_1__hI(l_h);
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertEquals_3__hIIT(l_h, jm_getHourOfDay_1__hJ__cTimeTypeUtil(l_util, l_millis), jr_concat(jr_str("Hour mismatch for h="), jr_strI(l_h)));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_getHourOfDay_long_converts_epoch_to_local_hour_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_isNight_long_expected_ranges_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
    l_millis: LONGINT;
    l_h: INTEGER;
    jfi_N68339: INTEGER;
    jfit_N68339: JIntArray;
    jfi_N68555: INTEGER;
    jfit_N68555: JIntArray;
BEGIN
        l_util := TimeTypeUtil__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jfit_N68339 := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(11), 0, 0), 1, 1), 2, 2), 3, 3), 4, 4), 5, 5), 6, 19), 7, 20), 8, 21), 9, 22), 10, 23);
        IF jr_exc # NIL THEN RETURN END;
        jfi_N68339 := 0;
        LOOP
            IF jfi_N68339 >= LEN(jfit_N68339.a^) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_h := jfit_N68339.a[jfi_N68339]; jfi_N68339 := jfi_N68339 + 1;
            l_millis := TimeTypeTest__s_millisForHourLocal_1__hI(l_h);
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertTrue_2__hZT(jm_isNight_1__hJ__cTimeTypeUtil(l_util, l_millis), jr_concat(jr_str("Expected night for hour="), jr_strI(l_h)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        jfit_N68555 := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(4), 0, 6), 1, 7), 2, 12), 3, 18);
        IF jr_exc # NIL THEN RETURN END;
        jfi_N68555 := 0;
        LOOP
            IF jfi_N68555 >= LEN(jfit_N68555.a^) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_h := jfit_N68555.a[jfi_N68555]; jfi_N68555 := jfi_N68555 + 1;
            l_millis := TimeTypeTest__s_millisForHourLocal_1__hI(l_h);
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertFalse_2__hZT(jm_isNight_1__hJ__cTimeTypeUtil(l_util, l_millis), jr_concat(jr_str("Expected day for hour="), jr_strI(l_h)));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_isNight_long_expected_ranges_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_getNightOrDay_long_consistency_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
    l_nightMillis: LONGINT;
    l_dayMillis: LONGINT;
BEGIN
        l_util := TimeTypeUtil__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_nightMillis := TimeTypeTest__s_millisForHourLocal_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        l_dayMillis := TimeTypeTest__s_millisForHourLocal_1__hI(12);
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertEquals_2__hTT(jgetf_NIGHT__cTimeTypeUtil(l_util), jm_getNightOrDay_1__hJ__cTimeTypeUtil(l_util, l_nightMillis));
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertEquals_2__hTT(jgetf_DAY__cTimeTypeUtil(l_util), jm_getNightOrDay_1__hJ__cTimeTypeUtil(l_util, l_dayMillis));
        IF jr_exc # NIL THEN RETURN END;
END m_getNightOrDay_long_consistency_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_boundaries_day_for_long_based_api_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
    l_millis: LONGINT;
    l_h: INTEGER;
    jfi_N69127: INTEGER;
    jfit_N69127: JIntArray;
BEGIN
        l_util := TimeTypeUtil__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jfit_N69127 := jr_putInt(jr_putInt(jr_newIntArray(2), 0, 6), 1, 18);
        IF jr_exc # NIL THEN RETURN END;
        jfi_N69127 := 0;
        LOOP
            IF jfi_N69127 >= LEN(jfit_N69127.a^) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_h := jfit_N69127.a[jfi_N69127]; jfi_N69127 := jfi_N69127 + 1;
            l_millis := TimeTypeTest__s_millisForHourLocal_1__hI(l_h);
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertFalse_1__hZ(jm_isNight_1__hJ__cTimeTypeUtil(l_util, l_millis));
            IF jr_exc # NIL THEN RETURN END;
            Assertions__s_assertEquals_2__hTT(jgetf_DAY__cTimeTypeUtil(l_util), jm_getNightOrDay_1__hJ__cTimeTypeUtil(l_util, l_millis));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_boundaries_day_for_long_based_api_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_constants_accessible_and_stable_0__p_rV*(), EXTENSIBLE;
  VAR
    l_util: Object;
BEGIN
        l_util := TimeTypeUtil__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertEquals_2__hTT(jr_str("Night"), jgetf_NIGHT__cTimeTypeUtil(l_util));
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertEquals_2__hTT(jr_str("Day"), jgetf_DAY__cTimeTypeUtil(l_util));
        IF jr_exc # NIL THEN RETURN END;
END m_constants_accessible_and_stable_0__p_rV;
PROCEDURE (VAR this: TimeTypeTestDesc) m_getInstance_returns_same_singleton_0__p_rV*(), EXTENSIBLE;
  VAR
    l_a: Object;
    l_b: Object;
BEGIN
        l_a := TimeTypeUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_b := TimeTypeUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertSame_2__hOO(l_a, l_b);
        IF jr_exc # NIL THEN RETURN END;
END m_getInstance_returns_same_singleton_0__p_rV;

(*jclass TestableTimeTypeUtil extends TimeTypeUtil*)
(*jouter TestableTimeTypeUtil TimeTypeTest static*)
TYPE
  TestableTimeTypeUtil* = POINTER TO TestableTimeTypeUtilDesc;
  TestableTimeTypeUtilDesc* = EXTENSIBLE RECORD (TimeTypeUtilDesc)
    f_hour*: INTEGER;
  END;
VAR
  TestableTimeTypeUtil__sinit: BOOLEAN;
PROCEDURE TestableTimeTypeUtil__clinit*();
BEGIN
    IF TestableTimeTypeUtil__sinit THEN RETURN END;
    TestableTimeTypeUtil__sinit := TRUE;
    TimeTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TestableTimeTypeUtil__clinit;
PROCEDURE TestableTimeTypeUtil__initFields*(this: TestableTimeTypeUtil);
BEGIN
END TestableTimeTypeUtil__initFields;
PROCEDURE TestableTimeTypeUtil__init_1__pI*(this: TestableTimeTypeUtil; l_hour: INTEGER);
BEGIN
    TimeTypeUtil__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TestableTimeTypeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_hour := l_hour;
END TestableTimeTypeUtil__init_1__pI;
PROCEDURE TestableTimeTypeUtil__new_1__pI*(l_hour: INTEGER): Object;
  VAR this: TestableTimeTypeUtil;
BEGIN
    TestableTimeTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestableTimeTypeUtil__init_1__pI(this, l_hour);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestableTimeTypeUtil__new_1__pI;
PROCEDURE (VAR this: TestableTimeTypeUtilDesc) m_getHourOfDay_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
            RETURN this.f_hour;
    RETURN 0;
END m_getHourOfDay_0__p_rI;

