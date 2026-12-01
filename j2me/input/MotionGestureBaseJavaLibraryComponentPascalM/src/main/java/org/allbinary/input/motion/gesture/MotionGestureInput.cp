(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture*)

(*jclass MotionGestureInput extends Input*)
TYPE
  MotionGestureInput* = POINTER TO MotionGestureInputDesc;
  MotionGestureInputDesc* = EXTENSIBLE RECORD (InputDesc)
  END;
VAR
  MotionGestureInput__sinit: BOOLEAN;
PROCEDURE MotionGestureInput__clinit*();
BEGIN
    IF MotionGestureInput__sinit THEN RETURN END;
    MotionGestureInput__sinit := TRUE;
    Input__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureInput__clinit;
PROCEDURE MotionGestureInput__initFields*(this: MotionGestureInput);
BEGIN
END MotionGestureInput__initFields;
PROCEDURE MotionGestureInput__init_2__pIT*(this: MotionGestureInput; l_id: INTEGER; l_name: Object);
  VAR
    l_inputFactory: Object;
BEGIN
        Input__init_2__hIT(this, l_id, l_name);
        IF jr_exc # NIL THEN RETURN END;
        MotionGestureInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_inputFactory := InputFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hIO__cInputFactory(l_inputFactory, MotionGestureInput__u_getId_0__h(this), this);
        IF jr_exc # NIL THEN RETURN END;
END MotionGestureInput__init_2__pIT;
PROCEDURE MotionGestureInput__new_2__pIT*(l_id: INTEGER; l_name: Object): Object;
  VAR this: MotionGestureInput;
BEGIN
    MotionGestureInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionGestureInput__init_2__pIT(this, l_id, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionGestureInput__new_2__pIT;

