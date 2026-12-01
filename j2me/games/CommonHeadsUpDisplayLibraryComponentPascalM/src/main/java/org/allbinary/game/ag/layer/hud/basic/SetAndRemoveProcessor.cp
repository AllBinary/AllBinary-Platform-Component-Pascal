(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic*)

(*jclass SetAndRemoveProcessor extends Processor*)
TYPE
  SetAndRemoveProcessor* = POINTER TO SetAndRemoveProcessorDesc;
  SetAndRemoveProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_updateMeasurementProcessor*: Object;
  END;
VAR
  SetAndRemoveProcessor__sinit: BOOLEAN;
PROCEDURE SetAndRemoveProcessor__clinit*();
BEGIN
    IF SetAndRemoveProcessor__sinit THEN RETURN END;
    SetAndRemoveProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SetAndRemoveProcessor__clinit;
PROCEDURE SetAndRemoveProcessor__initFields*(this: SetAndRemoveProcessor);
BEGIN
END SetAndRemoveProcessor__initFields;
PROCEDURE SetAndRemoveProcessor__init_1__pO*(this: SetAndRemoveProcessor; l_updateMeasurementProcessor: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SetAndRemoveProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_updateMeasurementProcessor := l_updateMeasurementProcessor;
END SetAndRemoveProcessor__init_1__pO;
PROCEDURE SetAndRemoveProcessor__new_1__pO*(l_updateMeasurementProcessor: Object): Object;
  VAR this: SetAndRemoveProcessor;
BEGIN
    SetAndRemoveProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SetAndRemoveProcessor__init_1__pO(this, l_updateMeasurementProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SetAndRemoveProcessor__new_1__pO;
PROCEDURE (VAR this: SetAndRemoveProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setAndRemoveProcess_0__h__cPlayerGameNotificationHud(this.f_updateMeasurementProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

