(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonTurnRightResource extends TouchButtonResource*)
TYPE
  TouchButtonTurnRightResource* = POINTER TO TouchButtonTurnRightResourceDesc;
  TouchButtonTurnRightResourceDesc* = EXTENSIBLE RECORD (TouchButtonResourceDesc)
  END;
VAR
  TouchButtonTurnRightResource__sinit: BOOLEAN;
  TouchButtonTurnRightResource__sv_instance*: Object;
PROCEDURE TouchButtonTurnRightResource__sget_instance*(): Object; BEGIN TouchButtonTurnRightResource__clinit(); RETURN TouchButtonTurnRightResource__sv_instance END TouchButtonTurnRightResource__sget_instance;
PROCEDURE TouchButtonTurnRightResource__sset_instance*(v: Object): Object; BEGIN TouchButtonTurnRightResource__clinit(); TouchButtonTurnRightResource__sv_instance := v; RETURN v END TouchButtonTurnRightResource__sset_instance;
PROCEDURE TouchButtonTurnRightResource__clinit*();
BEGIN
    IF TouchButtonTurnRightResource__sinit THEN RETURN END;
    TouchButtonTurnRightResource__sinit := TRUE;
    TouchButtonResource__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonTurnRightResource__sv_instance := TouchButtonTurnRightResource__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonTurnRightResource__clinit;
PROCEDURE TouchButtonTurnRightResource__initFields*(this: TouchButtonTurnRightResource);
BEGIN
END TouchButtonTurnRightResource__initFields;
PROCEDURE TouchButtonTurnRightResource__s_getInstance_0__p*(): Object;
BEGIN
    TouchButtonTurnRightResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonTurnRightResource__sget_instance();
    RETURN NIL;
END TouchButtonTurnRightResource__s_getInstance_0__p;
PROCEDURE TouchButtonTurnRightResource__init_0__p*(this: TouchButtonTurnRightResource);
BEGIN
        TouchButtonResource__init_2__hTT(this, jr_str("/touch_button_turn_right_arrow_64_by_64.png"), jr_str("/touch_button_turn_right_arrow_hint_64_by_64.png"));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonTurnRightResource__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonTurnRightResource__init_0__p;
PROCEDURE TouchButtonTurnRightResource__new_0__p*(): Object;
  VAR this: TouchButtonTurnRightResource;
BEGIN
    TouchButtonTurnRightResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonTurnRightResource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonTurnRightResource__new_0__p;

