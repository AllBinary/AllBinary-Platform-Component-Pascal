(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonDownResource extends TouchButtonResource*)
TYPE
  TouchButtonDownResource* = POINTER TO TouchButtonDownResourceDesc;
  TouchButtonDownResourceDesc* = EXTENSIBLE RECORD (TouchButtonResourceDesc)
  END;
VAR
  TouchButtonDownResource__sinit: BOOLEAN;
  TouchButtonDownResource__sv_instance*: Object;
PROCEDURE TouchButtonDownResource__sget_instance*(): Object; BEGIN TouchButtonDownResource__clinit(); RETURN TouchButtonDownResource__sv_instance END TouchButtonDownResource__sget_instance;
PROCEDURE TouchButtonDownResource__sset_instance*(v: Object): Object; BEGIN TouchButtonDownResource__clinit(); TouchButtonDownResource__sv_instance := v; RETURN v END TouchButtonDownResource__sset_instance;
PROCEDURE TouchButtonDownResource__clinit*();
BEGIN
    IF TouchButtonDownResource__sinit THEN RETURN END;
    TouchButtonDownResource__sinit := TRUE;
    TouchButtonResource__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonDownResource__sv_instance := TouchButtonDownResource__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonDownResource__clinit;
PROCEDURE TouchButtonDownResource__initFields*(this: TouchButtonDownResource);
BEGIN
END TouchButtonDownResource__initFields;
PROCEDURE TouchButtonDownResource__s_getInstance_0__p*(): Object;
BEGIN
    TouchButtonDownResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonDownResource__sget_instance();
    RETURN NIL;
END TouchButtonDownResource__s_getInstance_0__p;
PROCEDURE TouchButtonDownResource__init_0__p*(this: TouchButtonDownResource);
BEGIN
        TouchButtonResource__init_2__hTT(this, jr_str("/touch_button_down_arrow_64_by_64.png"), jr_str("/touch_button_down_arrow_hint_64_by_64.png"));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonDownResource__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonDownResource__init_0__p;
PROCEDURE TouchButtonDownResource__new_0__p*(): Object;
  VAR this: TouchButtonDownResource;
BEGIN
    TouchButtonDownResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonDownResource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonDownResource__new_0__p;

