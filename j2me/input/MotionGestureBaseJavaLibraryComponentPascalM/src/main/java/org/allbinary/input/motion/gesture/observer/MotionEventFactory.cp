(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass MotionEventFactory extends Object implements AllBinaryEventObjectFactoryInterface*)
TYPE
  MotionEventFactory* = POINTER TO MotionEventFactoryDesc;
  MotionEventFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_source*: Object;
    f_id*: INTEGER;
  END;
VAR
  MotionEventFactory__sinit: BOOLEAN;
  MotionEventFactory__sv_index*: INTEGER;
PROCEDURE MotionEventFactory__sget_index*(): INTEGER; BEGIN MotionEventFactory__clinit(); RETURN MotionEventFactory__sv_index END MotionEventFactory__sget_index;
PROCEDURE MotionEventFactory__sset_index*(v: INTEGER): INTEGER; BEGIN MotionEventFactory__clinit(); MotionEventFactory__sv_index := v; RETURN v END MotionEventFactory__sset_index;
PROCEDURE MotionEventFactory__clinit*();
BEGIN
    IF MotionEventFactory__sinit THEN RETURN END;
    MotionEventFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MotionEventFactory__sv_index := 0;
END MotionEventFactory__clinit;
PROCEDURE MotionEventFactory__initFields*(this: MotionEventFactory);
BEGIN
END MotionEventFactory__initFields;
PROCEDURE MotionEventFactory__init_2__pOI*(this: MotionEventFactory; l_source: Object; l_id: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionEventFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_source := l_source;
        this.f_id := l_id;
        jr_setget(MotionEventFactory__sget_index(), jm_getId_0__h__cMotionGestureInput(jgetf_LAST_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END MotionEventFactory__init_2__pOI;
PROCEDURE MotionEventFactory__new_2__pOI*(l_source: Object; l_id: INTEGER): Object;
  VAR this: MotionEventFactory;
BEGIN
    MotionEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionEventFactory__init_2__pOI(this, l_source, l_id);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionEventFactory__new_2__pOI;
PROCEDURE (VAR this: MotionEventFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_inputFactory: Object;
    l_input: Object;
BEGIN
        l_inputFactory := InputFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_input := jm_getInstanceById_1__hI__cInputFactory(l_inputFactory, jr_postincI(MotionEventFactory__sget_index()));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_input = jgetf_NO_INPUT__cInputFactory(l_inputFactory)) THEN
            RETURN MotionGestureEvent__new_3__hOIO(this.f_source, this.f_id, jcast_MotionGestureInput(jgetf_NO_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h())));
        ELSE
            RETURN MotionGestureEvent__new_3__hOIO(this.f_source, this.f_id, jcast_MotionGestureInput(l_input));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_0__p_rO;

