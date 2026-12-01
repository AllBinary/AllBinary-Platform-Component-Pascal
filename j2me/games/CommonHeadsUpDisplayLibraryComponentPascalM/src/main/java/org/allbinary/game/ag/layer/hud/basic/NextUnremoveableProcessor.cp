(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic*)

(*jclass NextUnremoveableProcessor extends Processor*)
TYPE
  NextUnremoveableProcessor* = POINTER TO NextUnremoveableProcessorDesc;
  NextUnremoveableProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_updateMeasurementProcessor*: Object;
  END;
VAR
  NextUnremoveableProcessor__sinit: BOOLEAN;
PROCEDURE NextUnremoveableProcessor__clinit*();
BEGIN
    IF NextUnremoveableProcessor__sinit THEN RETURN END;
    NextUnremoveableProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NextUnremoveableProcessor__clinit;
PROCEDURE NextUnremoveableProcessor__initFields*(this: NextUnremoveableProcessor);
BEGIN
END NextUnremoveableProcessor__initFields;
PROCEDURE NextUnremoveableProcessor__init_1__pO*(this: NextUnremoveableProcessor; l_updateMeasurementProcessor: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NextUnremoveableProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_updateMeasurementProcessor := l_updateMeasurementProcessor;
END NextUnremoveableProcessor__init_1__pO;
PROCEDURE NextUnremoveableProcessor__new_1__pO*(l_updateMeasurementProcessor: Object): Object;
  VAR this: NextUnremoveableProcessor;
BEGIN
    NextUnremoveableProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NextUnremoveableProcessor__init_1__pO(this, l_updateMeasurementProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NextUnremoveableProcessor__new_1__pO;
PROCEDURE (VAR this: NextUnremoveableProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setNextUnremoveableProcess_0__h__cPlayerGameNotificationHud(this.f_updateMeasurementProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

