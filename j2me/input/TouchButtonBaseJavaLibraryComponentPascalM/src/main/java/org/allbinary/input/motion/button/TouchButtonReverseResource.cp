(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonReverseResource extends TouchButtonResource*)
TYPE
  TouchButtonReverseResource* = POINTER TO TouchButtonReverseResourceDesc;
  TouchButtonReverseResourceDesc* = EXTENSIBLE RECORD (TouchButtonResourceDesc)
  END;
VAR
  TouchButtonReverseResource__sinit: BOOLEAN;
  TouchButtonReverseResource__sv_instance*: Object;
PROCEDURE TouchButtonReverseResource__sget_instance*(): Object; BEGIN TouchButtonReverseResource__clinit(); RETURN TouchButtonReverseResource__sv_instance END TouchButtonReverseResource__sget_instance;
PROCEDURE TouchButtonReverseResource__sset_instance*(v: Object): Object; BEGIN TouchButtonReverseResource__clinit(); TouchButtonReverseResource__sv_instance := v; RETURN v END TouchButtonReverseResource__sset_instance;
PROCEDURE TouchButtonReverseResource__clinit*();
BEGIN
    IF TouchButtonReverseResource__sinit THEN RETURN END;
    TouchButtonReverseResource__sinit := TRUE;
    TouchButtonResource__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonReverseResource__sv_instance := TouchButtonReverseResource__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonReverseResource__clinit;
PROCEDURE TouchButtonReverseResource__initFields*(this: TouchButtonReverseResource);
BEGIN
END TouchButtonReverseResource__initFields;
PROCEDURE TouchButtonReverseResource__s_getInstance_0__p*(): Object;
BEGIN
    TouchButtonReverseResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonReverseResource__sget_instance();
    RETURN NIL;
END TouchButtonReverseResource__s_getInstance_0__p;
PROCEDURE TouchButtonReverseResource__init_0__p*(this: TouchButtonReverseResource);
BEGIN
        TouchButtonResource__init_2__hTT(this, jr_str("/touch_button_reverse_64_by_64.png"), jr_str("/touch_button_reverse_hint_64_by_64.png"));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonReverseResource__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonReverseResource__init_0__p;
PROCEDURE TouchButtonReverseResource__new_0__p*(): Object;
  VAR this: TouchButtonReverseResource;
BEGIN
    TouchButtonReverseResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonReverseResource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonReverseResource__new_0__p;

