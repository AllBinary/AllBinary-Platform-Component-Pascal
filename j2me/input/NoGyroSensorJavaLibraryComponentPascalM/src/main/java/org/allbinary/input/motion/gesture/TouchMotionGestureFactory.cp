(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture*)

(*jclass TouchMotionGestureFactory extends Object*)
TYPE
  TouchMotionGestureFactory* = POINTER TO TouchMotionGestureFactoryDesc;
  TouchMotionGestureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LEFT*: Object;
    f_RIGHT*: Object;
    f_UP*: Object;
    f_DOWN*: Object;
    f_PRESSED*: Object;
    f_RELEASED*: Object;
    f_DIAGONAL_DOWN_RIGHT*: Object;
    f_DIAGONAL_DOWN_LEFT*: Object;
    f_DIAGONAL_UP_RIGHT*: Object;
    f_DIAGONAL_UP_LEFT*: Object;
    f_SCROLL_UP*: Object;
    f_SCROLL_DOWN*: Object;
    f_NO_MOTION*: Object;
    f_LAST_MOTION*: Object;
  END;
VAR
  TouchMotionGestureFactory__sinit: BOOLEAN;
  TouchMotionGestureFactory__sv_instance*: Object;
PROCEDURE TouchMotionGestureFactory__sget_instance*(): Object; BEGIN TouchMotionGestureFactory__clinit(); RETURN TouchMotionGestureFactory__sv_instance END TouchMotionGestureFactory__sget_instance;
PROCEDURE TouchMotionGestureFactory__sset_instance*(v: Object): Object; BEGIN TouchMotionGestureFactory__clinit(); TouchMotionGestureFactory__sv_instance := v; RETURN v END TouchMotionGestureFactory__sset_instance;
PROCEDURE TouchMotionGestureFactory__clinit*();
BEGIN
    IF TouchMotionGestureFactory__sinit THEN RETURN END;
    TouchMotionGestureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchMotionGestureFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TouchMotionGestureFactory__clinit;
PROCEDURE TouchMotionGestureFactory__initFields*(this: TouchMotionGestureFactory);
BEGIN
END TouchMotionGestureFactory__initFields;
PROCEDURE TouchMotionGestureFactory__s_getInstance_0__p*(): Object;
BEGIN
    TouchMotionGestureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (TouchMotionGestureFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(TouchMotionGestureFactory__sget_instance(), TouchMotionGestureFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_TouchMotionGestureFactory(TouchMotionGestureFactory__sget_instance());
    RETURN NIL;
END TouchMotionGestureFactory__s_getInstance_0__p;
PROCEDURE TouchMotionGestureFactory__init_0__p*(this: TouchMotionGestureFactory);
  VAR
    l_MAX: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchMotionGestureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_MAX := jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_LEFT := MotionGestureInput__new_2__hIT((l_MAX - 3), jr_str("Left Touch"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_RIGHT := MotionGestureInput__new_2__hIT((l_MAX - 4), jr_str("Right Touch"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_UP := MotionGestureInput__new_2__hIT((l_MAX - 5), jr_str("Up Touch"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DOWN := MotionGestureInput__new_2__hIT((l_MAX - 6), jr_str("Down Touch"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_PRESSED := MotionGestureInput__new_2__hIT((l_MAX - 7), jr_str("Screen Press"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_RELEASED := MotionGestureInput__new_2__hIT((l_MAX - 8), jr_str("Released"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DIAGONAL_DOWN_RIGHT := MotionGestureInput__new_2__hIT((l_MAX - 9), jr_str("Diagonal Dn R"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DIAGONAL_DOWN_LEFT := MotionGestureInput__new_2__hIT((l_MAX - 10), jr_str("Diagonal Dn L"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DIAGONAL_UP_RIGHT := MotionGestureInput__new_2__hIT((l_MAX - 11), jr_str("Diagonal Up R"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DIAGONAL_UP_LEFT := MotionGestureInput__new_2__hIT((l_MAX - 12), jr_str("Diagonal Up L"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SCROLL_UP := MotionGestureInput__new_2__hIT((l_MAX - 13), jr_str("Scroll Up"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SCROLL_DOWN := MotionGestureInput__new_2__hIT((l_MAX - 14), jr_str("Scroll Down"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_NO_MOTION := MotionGestureInput__new_2__hIT((l_MAX - 2), jr_str("No Motion"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_LAST_MOTION := MotionGestureInput__new_2__hIT((l_MAX - 19), jr_str("Last Motion"));
        IF jr_exc # NIL THEN RETURN END;
END TouchMotionGestureFactory__init_0__p;
PROCEDURE TouchMotionGestureFactory__new_0__p*(): Object;
  VAR this: TouchMotionGestureFactory;
BEGIN
    TouchMotionGestureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchMotionGestureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchMotionGestureFactory__new_0__p;

