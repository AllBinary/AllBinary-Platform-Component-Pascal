(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchScreenFactory extends Object*)
TYPE
  TouchScreenFactory* = POINTER TO TouchScreenFactoryDesc;
  TouchScreenFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_touch*: BOOLEAN;
    f_multiTouch*: BOOLEAN;
    f_multiTouchDistinct*: BOOLEAN;
    f_touchScreenType*: Object;
  END;
VAR
  TouchScreenFactory__sinit: BOOLEAN;
  TouchScreenFactory__sv_SINGLETON*: Object;
PROCEDURE TouchScreenFactory__sget_SINGLETON*(): Object; BEGIN TouchScreenFactory__clinit(); RETURN TouchScreenFactory__sv_SINGLETON END TouchScreenFactory__sget_SINGLETON;
PROCEDURE TouchScreenFactory__sset_SINGLETON*(v: Object): Object; BEGIN TouchScreenFactory__clinit(); TouchScreenFactory__sv_SINGLETON := v; RETURN v END TouchScreenFactory__sset_SINGLETON;
PROCEDURE TouchScreenFactory__clinit*();
BEGIN
    IF TouchScreenFactory__sinit THEN RETURN END;
    TouchScreenFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenFactory__sv_SINGLETON := TouchScreenFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenFactory__clinit;
PROCEDURE TouchScreenFactory__initFields*(this: TouchScreenFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchScreenType := jgetf_NOTOUCH__cTouchScreenTypesFactory(TouchScreenTypesFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenFactory__initFields;
PROCEDURE TouchScreenFactory__init_0__p*(this: TouchScreenFactory);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N67848: Object;
    jexc_N67848: Object;
    jtbrk_N67848: BOOLEAN;
    jtcont_N67848: BOOLEAN;
  PROCEDURE jtry_N67848();
  BEGIN
            TouchScreenFactory__u_setTouch_1__hZ(this, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            TouchScreenFactory__u_setMultiTouch_1__hZ(this, FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67848;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67848 := FALSE; jtcont_N67848 := FALSE; jres_N67848 := NIL;
        jtry_N67848(); jres_N67848 := jr_takeExc();
        IF jres_N67848 # NIL THEN
            jexc_N67848 := jr_excObj(jres_N67848);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67848) THEN
                l_e := jexc_N67848;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), TouchScreenFactory__sget_SINGLETON(), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67848);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END TouchScreenFactory__init_0__p;
PROCEDURE TouchScreenFactory__new_0__p*(): Object;
  VAR this: TouchScreenFactory;
BEGIN
    TouchScreenFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchScreenFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchScreenFactory__new_0__p;
PROCEDURE TouchScreenFactory__s_getInstance_0__p*(): Object;
BEGIN
    TouchScreenFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchScreenFactory__sget_SINGLETON();
    RETURN NIL;
END TouchScreenFactory__s_getInstance_0__p;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_setMultiTouch_1__pZ_rV*(l_multiTouch: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_multiTouch := l_multiTouch;
END m_setMultiTouch_1__pZ_rV;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_isMultiTouch_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_multiTouch;
    RETURN FALSE;
END m_isMultiTouch_0__p_rZ;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_setTouch_1__pZ_rV*(l_touch: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_touch := l_touch;
END m_setTouch_1__pZ_rV;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_isTouch_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_touch;
    RETURN FALSE;
END m_isTouch_0__p_rZ;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_setMultiTouchDistinct_1__pZ_rV*(l_multiTouchDistinct: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_multiTouchDistinct := l_multiTouchDistinct;
END m_setMultiTouchDistinct_1__pZ_rV;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_isMultiTouchDistinct_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_multiTouchDistinct;
    RETURN FALSE;
END m_isMultiTouchDistinct_0__p_rZ;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_setTouchScreenType_1__pO_rV*(l_touchScreenType: Object), EXTENSIBLE;
BEGIN
        this.f_touchScreenType := l_touchScreenType;
END m_setTouchScreenType_1__pO_rV;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_getTouchScreenType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_touchScreenType;
    RETURN NIL;
END m_getTouchScreenType_0__p_rO;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TouchScreen: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, TouchScreenFactory__u_isTouch_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" MultiTouch: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, TouchScreenFactory__u_isMultiTouch_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Distinct MultiTouch: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, TouchScreenFactory__u_isMultiTouchDistinct_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" TouchScreenType: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), TouchScreenFactory__u_getTouchScreenType_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

