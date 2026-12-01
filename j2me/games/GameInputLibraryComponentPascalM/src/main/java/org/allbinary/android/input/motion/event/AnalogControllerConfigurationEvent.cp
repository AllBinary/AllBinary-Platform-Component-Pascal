(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion.event*)

(*jclass AnalogControllerConfigurationEvent extends AllBinaryEventObject*)
TYPE
  AnalogControllerConfigurationEvent* = POINTER TO AnalogControllerConfigurationEventDesc;
  AnalogControllerConfigurationEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
  END;
VAR
  AnalogControllerConfigurationEvent__sinit: BOOLEAN;
PROCEDURE AnalogControllerConfigurationEvent__clinit*();
BEGIN
    IF AnalogControllerConfigurationEvent__sinit THEN RETURN END;
    AnalogControllerConfigurationEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationEvent__clinit;
PROCEDURE AnalogControllerConfigurationEvent__initFields*(this: AnalogControllerConfigurationEvent);
BEGIN
END AnalogControllerConfigurationEvent__initFields;
PROCEDURE AnalogControllerConfigurationEvent__init_1__pO*(this: AnalogControllerConfigurationEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        AnalogControllerConfigurationEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationEvent__init_1__pO;
PROCEDURE AnalogControllerConfigurationEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: AnalogControllerConfigurationEvent;
BEGIN
    AnalogControllerConfigurationEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogControllerConfigurationEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogControllerConfigurationEvent__new_1__pO;

