(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion*)

(*jclass CompleteMotionGestureInputToGameMotionGestureInput extends Object*)
TYPE
  CompleteMotionGestureInputToGameMotionGestureInput* = POINTER TO CompleteMotionGestureInputToGameMotionGestureInputDesc;
  CompleteMotionGestureInputToGameMotionGestureInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  CompleteMotionGestureInputToGameMotionGestureInput__sinit: BOOLEAN;
  CompleteMotionGestureInputToGameMotionGestureInput__sv_instance*: Object;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__sget_instance*(): Object; BEGIN CompleteMotionGestureInputToGameMotionGestureInput__clinit(); RETURN CompleteMotionGestureInputToGameMotionGestureInput__sv_instance END CompleteMotionGestureInputToGameMotionGestureInput__sget_instance;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__sset_instance*(v: Object): Object; BEGIN CompleteMotionGestureInputToGameMotionGestureInput__clinit(); CompleteMotionGestureInputToGameMotionGestureInput__sv_instance := v; RETURN v END CompleteMotionGestureInputToGameMotionGestureInput__sset_instance;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__clinit*();
BEGIN
    IF CompleteMotionGestureInputToGameMotionGestureInput__sinit THEN RETURN END;
    CompleteMotionGestureInputToGameMotionGestureInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CompleteMotionGestureInputToGameMotionGestureInput__sv_instance := CompleteMotionGestureInputToGameMotionGestureInput__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputToGameMotionGestureInput__clinit;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__initFields*(this: CompleteMotionGestureInputToGameMotionGestureInput);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputToGameMotionGestureInput__initFields;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__init_0__p*(this: CompleteMotionGestureInputToGameMotionGestureInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CompleteMotionGestureInputToGameMotionGestureInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputToGameMotionGestureInput__init_0__p;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__new_0__p*(): Object;
  VAR this: CompleteMotionGestureInputToGameMotionGestureInput;
BEGIN
    CompleteMotionGestureInputToGameMotionGestureInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompleteMotionGestureInputToGameMotionGestureInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompleteMotionGestureInputToGameMotionGestureInput__new_0__p;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__s_getInstance_0__p*(): Object;
BEGIN
    CompleteMotionGestureInputToGameMotionGestureInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CompleteMotionGestureInputToGameMotionGestureInput__sget_instance();
    RETURN NIL;
END CompleteMotionGestureInputToGameMotionGestureInput__s_getInstance_0__p;
PROCEDURE (VAR this: CompleteMotionGestureInputToGameMotionGestureInputDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jr_str("No Touch Button = No Compound Motion Gestures"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;

