(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass MotionEventProcessor extends Object*)
TYPE
  MotionEventProcessor* = POINTER TO MotionEventProcessorDesc;
  MotionEventProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MotionEventProcessor__sinit: BOOLEAN;
PROCEDURE MotionEventProcessor__clinit*();
BEGIN
    IF MotionEventProcessor__sinit THEN RETURN END;
    MotionEventProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionEventProcessor__clinit;
PROCEDURE MotionEventProcessor__initFields*(this: MotionEventProcessor);
BEGIN
END MotionEventProcessor__initFields;
PROCEDURE MotionEventProcessor__init_0__p*(this: MotionEventProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionEventProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionEventProcessor__init_0__p;
PROCEDURE MotionEventProcessor__new_0__p*(): Object;
  VAR this: MotionEventProcessor;
BEGIN
    MotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionEventProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionEventProcessor__new_0__p;
PROCEDURE (VAR this: MotionEventProcessorDesc) m_process_1__pO_rV*(l_motionEvent: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;

