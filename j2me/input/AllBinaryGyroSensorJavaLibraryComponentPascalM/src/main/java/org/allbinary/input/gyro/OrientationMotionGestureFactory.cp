(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass OrientationMotionGestureFactory extends Object*)
TYPE
  OrientationMotionGestureFactory* = POINTER TO OrientationMotionGestureFactoryDesc;
  OrientationMotionGestureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LEFT*: Object;
    f_RIGHT*: Object;
    f_UP*: Object;
    f_DOWN*: Object;
    f_ROLL_LEFT*: Object;
    f_ROLL_RIGHT*: Object;
  END;
VAR
  OrientationMotionGestureFactory__sinit: BOOLEAN;
  OrientationMotionGestureFactory__sv_instance*: Object;
PROCEDURE OrientationMotionGestureFactory__sget_instance*(): Object; BEGIN OrientationMotionGestureFactory__clinit(); RETURN OrientationMotionGestureFactory__sv_instance END OrientationMotionGestureFactory__sget_instance;
PROCEDURE OrientationMotionGestureFactory__sset_instance*(v: Object): Object; BEGIN OrientationMotionGestureFactory__clinit(); OrientationMotionGestureFactory__sv_instance := v; RETURN v END OrientationMotionGestureFactory__sset_instance;
PROCEDURE OrientationMotionGestureFactory__clinit*();
BEGIN
    IF OrientationMotionGestureFactory__sinit THEN RETURN END;
    OrientationMotionGestureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrientationMotionGestureFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END OrientationMotionGestureFactory__clinit;
PROCEDURE OrientationMotionGestureFactory__initFields*(this: OrientationMotionGestureFactory);
BEGIN
END OrientationMotionGestureFactory__initFields;
PROCEDURE OrientationMotionGestureFactory__s_getInstance_0__p*(): Object;
BEGIN
    OrientationMotionGestureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (OrientationMotionGestureFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(OrientationMotionGestureFactory__sget_instance(), OrientationMotionGestureFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_OrientationMotionGestureFactory(OrientationMotionGestureFactory__sget_instance());
    RETURN NIL;
END OrientationMotionGestureFactory__s_getInstance_0__p;
PROCEDURE OrientationMotionGestureFactory__init_0__p*(this: OrientationMotionGestureFactory);
  VAR
    l_MAX: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrientationMotionGestureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_MAX := jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_LEFT := MotionGestureInput__new_2__hIT((l_MAX - 20), jr_str("Left Orient"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_RIGHT := MotionGestureInput__new_2__hIT((l_MAX - 21), jr_str("Right Orient"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_UP := MotionGestureInput__new_2__hIT((l_MAX - 22), jr_str("Up Orient"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DOWN := MotionGestureInput__new_2__hIT((l_MAX - 23), jr_str("Down Orient"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ROLL_LEFT := MotionGestureInput__new_2__hIT((l_MAX - 24), jr_str("Roll Left"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ROLL_RIGHT := MotionGestureInput__new_2__hIT((l_MAX - 25), jr_str("Roll Right"));
        IF jr_exc # NIL THEN RETURN END;
END OrientationMotionGestureFactory__init_0__p;
PROCEDURE OrientationMotionGestureFactory__new_0__p*(): Object;
  VAR this: OrientationMotionGestureFactory;
BEGIN
    OrientationMotionGestureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrientationMotionGestureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrientationMotionGestureFactory__new_0__p;

