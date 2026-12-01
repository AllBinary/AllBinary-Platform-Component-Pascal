(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchScreenTypeFactory extends Object*)
TYPE
  TouchScreenTypeFactory* = POINTER TO TouchScreenTypeFactoryDesc;
  TouchScreenTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TouchScreenTypeFactory__sinit: BOOLEAN;
  TouchScreenTypeFactory__sv_instance*: Object;
PROCEDURE TouchScreenTypeFactory__sget_instance*(): Object; BEGIN TouchScreenTypeFactory__clinit(); RETURN TouchScreenTypeFactory__sv_instance END TouchScreenTypeFactory__sget_instance;
PROCEDURE TouchScreenTypeFactory__sset_instance*(v: Object): Object; BEGIN TouchScreenTypeFactory__clinit(); TouchScreenTypeFactory__sv_instance := v; RETURN v END TouchScreenTypeFactory__sset_instance;
PROCEDURE TouchScreenTypeFactory__clinit*();
BEGIN
    IF TouchScreenTypeFactory__sinit THEN RETURN END;
    TouchScreenTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenTypeFactory__sv_instance := TouchScreenTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenTypeFactory__clinit;
PROCEDURE TouchScreenTypeFactory__initFields*(this: TouchScreenTypeFactory);
BEGIN
END TouchScreenTypeFactory__initFields;
PROCEDURE TouchScreenTypeFactory__init_0__p*(this: TouchScreenTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenTypeFactory__init_0__p;
PROCEDURE TouchScreenTypeFactory__new_0__p*(): Object;
  VAR this: TouchScreenTypeFactory;
BEGIN
    TouchScreenTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchScreenTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchScreenTypeFactory__new_0__p;
PROCEDURE TouchScreenTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    TouchScreenTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchScreenTypeFactory__sget_instance();
    RETURN NIL;
END TouchScreenTypeFactory__s_getInstance_0__p;
PROCEDURE (VAR this: TouchScreenTypeFactoryDesc) m_update_1__pO_rV*(l_activity: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_touchScreenFactory: Object;
    l_touchScreenTypesFactory: Object;
    l_configuration: Object;
    l_touchScreen: INTEGER;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchScreenFactory := TouchScreenFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchScreenTypesFactory := TouchScreenTypesFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_configuration := jm_getConfiguration_0__h(jm_getResources_0__h__cActivity(l_activity));
        IF jr_exc # NIL THEN RETURN END;
        l_touchScreen := jgetf_touchscreen__cConfiguration(l_configuration);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_touchScreen = Configuration__sget_TOUCHSCREEN_FINGER()) THEN
            jm_setTouchScreenType_1__hO__cTouchScreenFactory(l_touchScreenFactory, jgetf_FINGER__cTouchScreenTypesFactory(l_touchScreenTypesFactory));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isTouch_0__h__cTouchScreenFactory(l_touchScreenFactory)) THEN
                PreLogUtil__s_put_3__hTOT(jr_str("Not Really Exception: This indicates that a touch screen does exist but is not API8 so we will try it"), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_setTouch_1__hZ__cTouchScreenFactory(l_touchScreenFactory, TRUE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_touchScreen = Configuration__sget_TOUCHSCREEN_STYLUS()) THEN
            jm_setTouchScreenType_1__hO__cTouchScreenFactory(l_touchScreenFactory, jgetf_STYLUS__cTouchScreenTypesFactory(l_touchScreenTypesFactory));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isTouch_0__h__cTouchScreenFactory(l_touchScreenFactory)) THEN
                PreLogUtil__s_put_3__hTOT(jr_str("Not Really Exception: This indicates that a touch screen does exist but is not API8 so we will try it"), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_setTouch_1__hZ__cTouchScreenFactory(l_touchScreenFactory, TRUE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_touchScreen = Configuration__sget_TOUCHSCREEN_NOTOUCH()) THEN
            jm_setTouchScreenType_1__hO__cTouchScreenFactory(l_touchScreenFactory, jgetf_NOTOUCH__cTouchScreenTypesFactory(l_touchScreenTypesFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_touchScreen = Configuration__sget_TOUCHSCREEN_UNDEFINED()) THEN
            jm_setTouchScreenType_1__hO__cTouchScreenFactory(l_touchScreenFactory, jgetf_UNDEFINED__cTouchScreenTypesFactory(l_touchScreenTypesFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;

