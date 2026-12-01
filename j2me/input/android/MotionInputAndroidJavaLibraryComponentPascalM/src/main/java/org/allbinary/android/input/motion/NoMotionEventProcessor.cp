(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass NoMotionEventProcessor extends MotionEventProcessor*)
TYPE
  NoMotionEventProcessor* = POINTER TO NoMotionEventProcessorDesc;
  NoMotionEventProcessorDesc* = EXTENSIBLE RECORD (MotionEventProcessorDesc)
  END;
VAR
  NoMotionEventProcessor__sinit: BOOLEAN;
  NoMotionEventProcessor__sv_SINGLETON*: Object;
PROCEDURE NoMotionEventProcessor__sget_SINGLETON*(): Object; BEGIN NoMotionEventProcessor__clinit(); RETURN NoMotionEventProcessor__sv_SINGLETON END NoMotionEventProcessor__sget_SINGLETON;
PROCEDURE NoMotionEventProcessor__sset_SINGLETON*(v: Object): Object; BEGIN NoMotionEventProcessor__clinit(); NoMotionEventProcessor__sv_SINGLETON := v; RETURN v END NoMotionEventProcessor__sset_SINGLETON;
PROCEDURE NoMotionEventProcessor__clinit*();
BEGIN
    IF NoMotionEventProcessor__sinit THEN RETURN END;
    NoMotionEventProcessor__sinit := TRUE;
    MotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoMotionEventProcessor__sv_SINGLETON := MotionEventProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoMotionEventProcessor__clinit;
PROCEDURE NoMotionEventProcessor__initFields*(this: NoMotionEventProcessor);
BEGIN
END NoMotionEventProcessor__initFields;
PROCEDURE NoMotionEventProcessor__init_0__p*(this: NoMotionEventProcessor);
BEGIN
    MotionEventProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoMotionEventProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoMotionEventProcessor__init_0__p;
PROCEDURE NoMotionEventProcessor__new_0__p*(): Object;
  VAR this: NoMotionEventProcessor;
BEGIN
    NoMotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoMotionEventProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoMotionEventProcessor__new_0__p;
PROCEDURE NoMotionEventProcessor__s_getInstance_0__p*(): Object;
BEGIN
    NoMotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoMotionEventProcessor__sget_SINGLETON();
    RETURN NIL;
END NoMotionEventProcessor__s_getInstance_0__p;

