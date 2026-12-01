(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.api5*)

(*jclass ActivityFractureUtilAPI5 extends ActivityFractureUtilAPI1*)
TYPE
  ActivityFractureUtilAPI5* = POINTER TO ActivityFractureUtilAPI5Desc;
  ActivityFractureUtilAPI5Desc* = EXTENSIBLE RECORD (ActivityFractureUtilAPI1Desc)
    f_FEATURE_TOUCHSCREEN_MULTITOUCH*: Object;
    f_FEATURE_TOUCHSCREEN*: Object;
    f_FEATURE_TOUCHSCREEN_MULTITOUCH_DISTINCT*: Object;
  END;
VAR
  ActivityFractureUtilAPI5__sinit: BOOLEAN;
  ActivityFractureUtilAPI5__sv_instance5*: Object;
PROCEDURE ActivityFractureUtilAPI5__sget_instance5*(): Object; BEGIN ActivityFractureUtilAPI5__clinit(); RETURN ActivityFractureUtilAPI5__sv_instance5 END ActivityFractureUtilAPI5__sget_instance5;
PROCEDURE ActivityFractureUtilAPI5__sset_instance5*(v: Object): Object; BEGIN ActivityFractureUtilAPI5__clinit(); ActivityFractureUtilAPI5__sv_instance5 := v; RETURN v END ActivityFractureUtilAPI5__sset_instance5;
PROCEDURE ActivityFractureUtilAPI5__clinit*();
BEGIN
    IF ActivityFractureUtilAPI5__sinit THEN RETURN END;
    ActivityFractureUtilAPI5__sinit := TRUE;
    ActivityFractureUtilAPI1__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureUtilAPI5__sv_instance5 := ActivityFractureUtilAPI5__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtilAPI5__clinit;
PROCEDURE ActivityFractureUtilAPI5__initFields*(this: ActivityFractureUtilAPI5);
BEGIN
    this.f_FEATURE_TOUCHSCREEN_MULTITOUCH := jr_str("android.hardware.touchscreen.multitouch");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FEATURE_TOUCHSCREEN := jr_str("android.hardware.touchscreen");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FEATURE_TOUCHSCREEN_MULTITOUCH_DISTINCT := jr_str("android.hardware.touchscreen.multitouch.distinct");
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtilAPI5__initFields;
PROCEDURE ActivityFractureUtilAPI5__init_0__p*(this: ActivityFractureUtilAPI5);
BEGIN
    ActivityFractureUtilAPI1__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureUtilAPI5__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtilAPI5__init_0__p;
PROCEDURE ActivityFractureUtilAPI5__new_0__p*(): Object;
  VAR this: ActivityFractureUtilAPI5;
BEGIN
    ActivityFractureUtilAPI5__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ActivityFractureUtilAPI5__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ActivityFractureUtilAPI5__new_0__p;
PROCEDURE ActivityFractureUtilAPI5__s_getInstance_0__p*(): Object;
BEGIN
    ActivityFractureUtilAPI5__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ActivityFractureUtilAPI5__sget_instance5();
    RETURN NIL;
END ActivityFractureUtilAPI5__s_getInstance_0__p;
PROCEDURE (VAR this: ActivityFractureUtilAPI5Desc) m_process_1__pO_rV*(l_activity: Object), EXTENSIBLE;
  VAR
    l_touchScreenFactory: Object;
    l_touchScreenTypeFactory: Object;
    l_commonStrings: Object;
BEGIN
        l_touchScreenFactory := TouchScreenFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchScreenTypeFactory := TouchScreenTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setTouch_1__hZ__cTouchScreenFactory(l_touchScreenFactory, ActivityFractureUtilAPI5__u_isTouch_1__hO(this.jself, l_activity));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMultiTouch_1__hZ__cTouchScreenFactory(l_touchScreenFactory, ActivityFractureUtilAPI5__u_isMultiTouch_1__hO(this.jself, l_activity));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMultiTouchDistinct_1__hZ__cTouchScreenFactory(l_touchScreenFactory, ActivityFractureUtilAPI5__u_isMultiTouchDistinct_1__hO(this.jself, l_activity));
        IF jr_exc # NIL THEN RETURN END;
        jm_update_1__hO__cTouchScreenTypeFactory(l_touchScreenTypeFactory, l_activity);
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cTouchScreenFactory(l_touchScreenFactory), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: ActivityFractureUtilAPI5Desc) m_isTouch_1__pO_rZ*(l_activity: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ActivityFractureUtilAPI5__u_isFeature_2__hOT(this.jself, l_activity, this.f_FEATURE_TOUCHSCREEN);
    RETURN FALSE;
END m_isTouch_1__pO_rZ;
PROCEDURE (VAR this: ActivityFractureUtilAPI5Desc) m_isMultiTouch_1__pO_rZ*(l_activity: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ActivityFractureUtilAPI5__u_isFeature_2__hOT(this.jself, l_activity, this.f_FEATURE_TOUCHSCREEN_MULTITOUCH);
    RETURN FALSE;
END m_isMultiTouch_1__pO_rZ;
PROCEDURE (VAR this: ActivityFractureUtilAPI5Desc) m_isMultiTouchDistinct_1__pO_rZ*(l_activity: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ActivityFractureUtilAPI5__u_isFeature_2__hOT(this.jself, l_activity, this.f_FEATURE_TOUCHSCREEN_MULTITOUCH_DISTINCT);
    RETURN FALSE;
END m_isMultiTouchDistinct_1__pO_rZ;
PROCEDURE (VAR this: ActivityFractureUtilAPI5Desc) m_isFeature_2__pOT_rZ*(l_activity: Object; l_property: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_hasSystemFeature_1__hT(jm_getPackageManager_0__h__cActivity(l_activity), l_property);
    RETURN FALSE;
END m_isFeature_2__pOT_rZ;

