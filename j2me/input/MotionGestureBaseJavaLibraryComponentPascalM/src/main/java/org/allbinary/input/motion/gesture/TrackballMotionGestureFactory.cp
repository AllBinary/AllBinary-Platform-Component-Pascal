(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture*)

(*jclass TrackballMotionGestureFactory extends Object*)
TYPE
  TrackballMotionGestureFactory* = POINTER TO TrackballMotionGestureFactoryDesc;
  TrackballMotionGestureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LEFT*: Object;
    f_RIGHT*: Object;
    f_UP*: Object;
    f_DOWN*: Object;
  END;
VAR
  TrackballMotionGestureFactory__sinit: BOOLEAN;
  TrackballMotionGestureFactory__sv_instance*: Object;
PROCEDURE TrackballMotionGestureFactory__sget_instance*(): Object; BEGIN TrackballMotionGestureFactory__clinit(); RETURN TrackballMotionGestureFactory__sv_instance END TrackballMotionGestureFactory__sget_instance;
PROCEDURE TrackballMotionGestureFactory__sset_instance*(v: Object): Object; BEGIN TrackballMotionGestureFactory__clinit(); TrackballMotionGestureFactory__sv_instance := v; RETURN v END TrackballMotionGestureFactory__sset_instance;
PROCEDURE TrackballMotionGestureFactory__clinit*();
BEGIN
    IF TrackballMotionGestureFactory__sinit THEN RETURN END;
    TrackballMotionGestureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TrackballMotionGestureFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TrackballMotionGestureFactory__clinit;
PROCEDURE TrackballMotionGestureFactory__initFields*(this: TrackballMotionGestureFactory);
BEGIN
END TrackballMotionGestureFactory__initFields;
PROCEDURE TrackballMotionGestureFactory__s_getInstance_0__p*(): Object;
BEGIN
    TrackballMotionGestureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (TrackballMotionGestureFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(TrackballMotionGestureFactory__sget_instance(), TrackballMotionGestureFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_TrackballMotionGestureFactory(TrackballMotionGestureFactory__sget_instance());
    RETURN NIL;
END TrackballMotionGestureFactory__s_getInstance_0__p;
PROCEDURE TrackballMotionGestureFactory__init_0__p*(this: TrackballMotionGestureFactory);
  VAR
    l_MAX: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TrackballMotionGestureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_MAX := jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_LEFT := MotionGestureInput__new_2__hIT((l_MAX - 26), jr_str("L Trackball"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_RIGHT := MotionGestureInput__new_2__hIT((l_MAX - 27), jr_str("R Trackball"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_UP := MotionGestureInput__new_2__hIT((l_MAX - 28), jr_str("Up Trackball"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DOWN := MotionGestureInput__new_2__hIT((l_MAX - 29), jr_str("D Trackball"));
        IF jr_exc # NIL THEN RETURN END;
END TrackballMotionGestureFactory__init_0__p;
PROCEDURE TrackballMotionGestureFactory__new_0__p*(): Object;
  VAR this: TrackballMotionGestureFactory;
BEGIN
    TrackballMotionGestureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrackballMotionGestureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrackballMotionGestureFactory__new_0__p;

