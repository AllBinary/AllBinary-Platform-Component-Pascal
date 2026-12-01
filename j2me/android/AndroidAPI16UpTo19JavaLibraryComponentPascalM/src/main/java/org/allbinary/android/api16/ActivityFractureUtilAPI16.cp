(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.api16*)

(*jclass ActivityFractureUtilAPI16 extends ActivityFractureUtilAPI5*)
TYPE
  ActivityFractureUtilAPI16* = POINTER TO ActivityFractureUtilAPI16Desc;
  ActivityFractureUtilAPI16Desc* = EXTENSIBLE RECORD (ActivityFractureUtilAPI5Desc)
  END;
VAR
  ActivityFractureUtilAPI16__sinit: BOOLEAN;
  ActivityFractureUtilAPI16__sv_instance16*: Object;
PROCEDURE ActivityFractureUtilAPI16__sget_instance16*(): Object; BEGIN ActivityFractureUtilAPI16__clinit(); RETURN ActivityFractureUtilAPI16__sv_instance16 END ActivityFractureUtilAPI16__sget_instance16;
PROCEDURE ActivityFractureUtilAPI16__sset_instance16*(v: Object): Object; BEGIN ActivityFractureUtilAPI16__clinit(); ActivityFractureUtilAPI16__sv_instance16 := v; RETURN v END ActivityFractureUtilAPI16__sset_instance16;
PROCEDURE ActivityFractureUtilAPI16__clinit*();
BEGIN
    IF ActivityFractureUtilAPI16__sinit THEN RETURN END;
    ActivityFractureUtilAPI16__sinit := TRUE;
    ActivityFractureUtilAPI5__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureUtilAPI16__sv_instance16 := ActivityFractureUtilAPI16__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtilAPI16__clinit;
PROCEDURE ActivityFractureUtilAPI16__initFields*(this: ActivityFractureUtilAPI16);
BEGIN
END ActivityFractureUtilAPI16__initFields;
PROCEDURE ActivityFractureUtilAPI16__init_0__p*(this: ActivityFractureUtilAPI16);
BEGIN
    ActivityFractureUtilAPI5__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureUtilAPI16__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtilAPI16__init_0__p;
PROCEDURE ActivityFractureUtilAPI16__new_0__p*(): Object;
  VAR this: ActivityFractureUtilAPI16;
BEGIN
    ActivityFractureUtilAPI16__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ActivityFractureUtilAPI16__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ActivityFractureUtilAPI16__new_0__p;
PROCEDURE ActivityFractureUtilAPI16__s_getInstance_0__p*(): Object;
BEGIN
    ActivityFractureUtilAPI16__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ActivityFractureUtilAPI16__sget_instance16();
    RETURN NIL;
END ActivityFractureUtilAPI16__s_getInstance_0__p;
PROCEDURE (VAR this: ActivityFractureUtilAPI16Desc) m_setFullScreen_1__pO_rV*(l_activity: Object), EXTENSIBLE;
  VAR
    l_decorView: Object;
    l_visibility: INTEGER;
BEGIN
        l_decorView := jm_getDecorView_0__h(jm_getWindow_0__h__cActivity(l_activity));
        IF jr_exc # NIL THEN RETURN END;
        l_visibility := jr_borI(View__sget_SYSTEM_UI_FLAG_HIDE_NAVIGATION(), View__sget_SYSTEM_UI_FLAG_FULLSCREEN());
        IF jr_exc # NIL THEN RETURN END;
        jm_setSystemUiVisibility_1__hI__cView(l_decorView, l_visibility);
        IF jr_exc # NIL THEN RETURN END;
END m_setFullScreen_1__pO_rV;

