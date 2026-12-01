(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.caption*)

(*jclass CaptionAnimationHelperBase extends Animation*)
TYPE
  CaptionAnimationHelperBase* = POINTER TO CaptionAnimationHelperBaseDesc;
  CaptionAnimationHelperBaseDesc* = EXTENSIBLE RECORD (AnimationDesc)
  END;
VAR
  CaptionAnimationHelperBase__sinit: BOOLEAN;
  CaptionAnimationHelperBase__sv_INSTANCE*: Object;
PROCEDURE CaptionAnimationHelperBase__sget_INSTANCE*(): Object; BEGIN CaptionAnimationHelperBase__clinit(); RETURN CaptionAnimationHelperBase__sv_INSTANCE END CaptionAnimationHelperBase__sget_INSTANCE;
PROCEDURE CaptionAnimationHelperBase__sset_INSTANCE*(v: Object): Object; BEGIN CaptionAnimationHelperBase__clinit(); CaptionAnimationHelperBase__sv_INSTANCE := v; RETURN v END CaptionAnimationHelperBase__sset_INSTANCE;
PROCEDURE CaptionAnimationHelperBase__clinit*();
BEGIN
    IF CaptionAnimationHelperBase__sinit THEN RETURN END;
    CaptionAnimationHelperBase__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CaptionAnimationHelperBase__sv_INSTANCE := CaptionAnimationHelperBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CaptionAnimationHelperBase__clinit;
PROCEDURE CaptionAnimationHelperBase__initFields*(this: CaptionAnimationHelperBase);
BEGIN
END CaptionAnimationHelperBase__initFields;
PROCEDURE CaptionAnimationHelperBase__init_0__p*(this: CaptionAnimationHelperBase);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CaptionAnimationHelperBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CaptionAnimationHelperBase__init_0__p;
PROCEDURE CaptionAnimationHelperBase__new_0__p*(): Object;
  VAR this: CaptionAnimationHelperBase;
BEGIN
    CaptionAnimationHelperBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CaptionAnimationHelperBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CaptionAnimationHelperBase__new_0__p;
PROCEDURE (VAR this: CaptionAnimationHelperBaseDesc) m_isShowing_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isShowing_0__p_rZ;
PROCEDURE (VAR this: CaptionAnimationHelperBaseDesc) m_tick_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_tick_0__p_rV;
PROCEDURE (VAR this: CaptionAnimationHelperBaseDesc) m_update_2__pTO_rV*(l_message: Object; l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_update_2__pTO_rV;
PROCEDURE (VAR this: CaptionAnimationHelperBaseDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintXY_3__pOII_rV;

