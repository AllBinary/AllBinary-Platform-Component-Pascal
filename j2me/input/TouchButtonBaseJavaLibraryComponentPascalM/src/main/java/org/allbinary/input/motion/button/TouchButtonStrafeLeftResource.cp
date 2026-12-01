(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonStrafeLeftResource extends TouchButtonResource*)
TYPE
  TouchButtonStrafeLeftResource* = POINTER TO TouchButtonStrafeLeftResourceDesc;
  TouchButtonStrafeLeftResourceDesc* = EXTENSIBLE RECORD (TouchButtonResourceDesc)
  END;
VAR
  TouchButtonStrafeLeftResource__sinit: BOOLEAN;
  TouchButtonStrafeLeftResource__sv_instance*: Object;
PROCEDURE TouchButtonStrafeLeftResource__sget_instance*(): Object; BEGIN TouchButtonStrafeLeftResource__clinit(); RETURN TouchButtonStrafeLeftResource__sv_instance END TouchButtonStrafeLeftResource__sget_instance;
PROCEDURE TouchButtonStrafeLeftResource__sset_instance*(v: Object): Object; BEGIN TouchButtonStrafeLeftResource__clinit(); TouchButtonStrafeLeftResource__sv_instance := v; RETURN v END TouchButtonStrafeLeftResource__sset_instance;
PROCEDURE TouchButtonStrafeLeftResource__clinit*();
BEGIN
    IF TouchButtonStrafeLeftResource__sinit THEN RETURN END;
    TouchButtonStrafeLeftResource__sinit := TRUE;
    TouchButtonResource__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonStrafeLeftResource__sv_instance := TouchButtonStrafeLeftResource__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonStrafeLeftResource__clinit;
PROCEDURE TouchButtonStrafeLeftResource__initFields*(this: TouchButtonStrafeLeftResource);
BEGIN
END TouchButtonStrafeLeftResource__initFields;
PROCEDURE TouchButtonStrafeLeftResource__s_getInstance_0__p*(): Object;
BEGIN
    TouchButtonStrafeLeftResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonStrafeLeftResource__sget_instance();
    RETURN NIL;
END TouchButtonStrafeLeftResource__s_getInstance_0__p;
PROCEDURE TouchButtonStrafeLeftResource__init_0__p*(this: TouchButtonStrafeLeftResource);
BEGIN
        TouchButtonResource__init_2__hTT(this, jr_str("/touch_button_strafe_left_arrow_64_by_64.png"), jr_str("/touch_button_strafe_left_arrow_hint_64_by_64.png"));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonStrafeLeftResource__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonStrafeLeftResource__init_0__p;
PROCEDURE TouchButtonStrafeLeftResource__new_0__p*(): Object;
  VAR this: TouchButtonStrafeLeftResource;
BEGIN
    TouchButtonStrafeLeftResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonStrafeLeftResource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonStrafeLeftResource__new_0__p;

