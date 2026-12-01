(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.api1*)

(*jclass ActivityFractureUtilAPI1 extends ActivityFractureUtil*)
TYPE
  ActivityFractureUtilAPI1* = POINTER TO ActivityFractureUtilAPI1Desc;
  ActivityFractureUtilAPI1Desc* = EXTENSIBLE RECORD (ActivityFractureUtilDesc)
  END;
VAR
  ActivityFractureUtilAPI1__sinit: BOOLEAN;
  ActivityFractureUtilAPI1__sv_instance*: Object;
PROCEDURE ActivityFractureUtilAPI1__sget_instance*(): Object; BEGIN ActivityFractureUtilAPI1__clinit(); RETURN ActivityFractureUtilAPI1__sv_instance END ActivityFractureUtilAPI1__sget_instance;
PROCEDURE ActivityFractureUtilAPI1__sset_instance*(v: Object): Object; BEGIN ActivityFractureUtilAPI1__clinit(); ActivityFractureUtilAPI1__sv_instance := v; RETURN v END ActivityFractureUtilAPI1__sset_instance;
PROCEDURE ActivityFractureUtilAPI1__clinit*();
BEGIN
    IF ActivityFractureUtilAPI1__sinit THEN RETURN END;
    ActivityFractureUtilAPI1__sinit := TRUE;
    ActivityFractureUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureUtilAPI1__sv_instance := ActivityFractureUtilAPI1__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtilAPI1__clinit;
PROCEDURE ActivityFractureUtilAPI1__initFields*(this: ActivityFractureUtilAPI1);
BEGIN
END ActivityFractureUtilAPI1__initFields;
PROCEDURE ActivityFractureUtilAPI1__init_0__p*(this: ActivityFractureUtilAPI1);
BEGIN
    ActivityFractureUtil__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureUtilAPI1__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtilAPI1__init_0__p;
PROCEDURE ActivityFractureUtilAPI1__new_0__p*(): Object;
  VAR this: ActivityFractureUtilAPI1;
BEGIN
    ActivityFractureUtilAPI1__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ActivityFractureUtilAPI1__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ActivityFractureUtilAPI1__new_0__p;
PROCEDURE ActivityFractureUtilAPI1__s_getInstance_0__p*(): Object;
BEGIN
    ActivityFractureUtilAPI1__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ActivityFractureUtilAPI1__sget_instance();
    RETURN NIL;
END ActivityFractureUtilAPI1__s_getInstance_0__p;
PROCEDURE (VAR this: ActivityFractureUtilAPI1Desc) m_process_1__pO_rV*(l_activity: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;
PROCEDURE (VAR this: ActivityFractureUtilAPI1Desc) m_setFullScreen_1__pO_rV*(l_activity: Object), EXTENSIBLE;
BEGIN
        jm_setFlags_2__hUU(jm_getWindow_0__h__cActivity(l_activity), jgetf_FLAG_FULLSCREEN(WindowManager__sget_LayoutParams()), jgetf_FLAG_FULLSCREEN(WindowManager__sget_LayoutParams()));
        IF jr_exc # NIL THEN RETURN END;
END m_setFullScreen_1__pO_rV;

