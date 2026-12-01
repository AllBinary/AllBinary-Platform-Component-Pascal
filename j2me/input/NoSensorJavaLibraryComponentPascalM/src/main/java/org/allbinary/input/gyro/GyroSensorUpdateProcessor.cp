(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass GyroSensorUpdateProcessor extends Processor*)
TYPE
  GyroSensorUpdateProcessor* = POINTER TO GyroSensorUpdateProcessorDesc;
  GyroSensorUpdateProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
  END;
VAR
  GyroSensorUpdateProcessor__sinit: BOOLEAN;
PROCEDURE GyroSensorUpdateProcessor__clinit*();
BEGIN
    IF GyroSensorUpdateProcessor__sinit THEN RETURN END;
    GyroSensorUpdateProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GyroSensorUpdateProcessor__clinit;
PROCEDURE GyroSensorUpdateProcessor__initFields*(this: GyroSensorUpdateProcessor);
BEGIN
END GyroSensorUpdateProcessor__initFields;
PROCEDURE GyroSensorUpdateProcessor__init_0__p*(this: GyroSensorUpdateProcessor);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GyroSensorUpdateProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GyroSensorUpdateProcessor__init_0__p;
PROCEDURE GyroSensorUpdateProcessor__new_0__p*(): Object;
  VAR this: GyroSensorUpdateProcessor;
BEGIN
    GyroSensorUpdateProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GyroSensorUpdateProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GyroSensorUpdateProcessor__new_0__p;
PROCEDURE (VAR this: GyroSensorUpdateProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;

