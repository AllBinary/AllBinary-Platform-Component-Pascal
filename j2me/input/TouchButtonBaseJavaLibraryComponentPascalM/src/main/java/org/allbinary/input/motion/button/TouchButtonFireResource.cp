(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonFireResource extends TouchButtonResource*)
TYPE
  TouchButtonFireResource* = POINTER TO TouchButtonFireResourceDesc;
  TouchButtonFireResourceDesc* = EXTENSIBLE RECORD (TouchButtonResourceDesc)
  END;
VAR
  TouchButtonFireResource__sinit: BOOLEAN;
  TouchButtonFireResource__sv_instance*: Object;
PROCEDURE TouchButtonFireResource__sget_instance*(): Object; BEGIN TouchButtonFireResource__clinit(); RETURN TouchButtonFireResource__sv_instance END TouchButtonFireResource__sget_instance;
PROCEDURE TouchButtonFireResource__sset_instance*(v: Object): Object; BEGIN TouchButtonFireResource__clinit(); TouchButtonFireResource__sv_instance := v; RETURN v END TouchButtonFireResource__sset_instance;
PROCEDURE TouchButtonFireResource__clinit*();
BEGIN
    IF TouchButtonFireResource__sinit THEN RETURN END;
    TouchButtonFireResource__sinit := TRUE;
    TouchButtonResource__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonFireResource__sv_instance := TouchButtonFireResource__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonFireResource__clinit;
PROCEDURE TouchButtonFireResource__initFields*(this: TouchButtonFireResource);
BEGIN
END TouchButtonFireResource__initFields;
PROCEDURE TouchButtonFireResource__s_getInstance_0__p*(): Object;
BEGIN
    TouchButtonFireResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonFireResource__sget_instance();
    RETURN NIL;
END TouchButtonFireResource__s_getInstance_0__p;
PROCEDURE TouchButtonFireResource__init_0__p*(this: TouchButtonFireResource);
BEGIN
        TouchButtonResource__init_2__hTT(this, jr_str("/touch_button_fire_64_by_64.png"), jr_str("/touch_button_fire_hint_64_by_64.png"));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonFireResource__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonFireResource__init_0__p;
PROCEDURE TouchButtonFireResource__new_0__p*(): Object;
  VAR this: TouchButtonFireResource;
BEGIN
    TouchButtonFireResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonFireResource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonFireResource__new_0__p;

