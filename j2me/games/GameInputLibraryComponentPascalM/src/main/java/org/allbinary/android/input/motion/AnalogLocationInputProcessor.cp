(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass AnalogLocationInputProcessor extends Object*)
TYPE
  AnalogLocationInputProcessor* = POINTER TO AnalogLocationInputProcessorDesc;
  AnalogLocationInputProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AnalogLocationInputProcessor__sinit: BOOLEAN;
PROCEDURE AnalogLocationInputProcessor__clinit*();
BEGIN
    IF AnalogLocationInputProcessor__sinit THEN RETURN END;
    AnalogLocationInputProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnalogLocationInputProcessor__clinit;
PROCEDURE AnalogLocationInputProcessor__initFields*(this: AnalogLocationInputProcessor);
BEGIN
END AnalogLocationInputProcessor__initFields;
PROCEDURE AnalogLocationInputProcessor__init_0__p*(this: AnalogLocationInputProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogLocationInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnalogLocationInputProcessor__init_0__p;
PROCEDURE AnalogLocationInputProcessor__new_0__p*(): Object;
  VAR this: AnalogLocationInputProcessor;
BEGIN
    AnalogLocationInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogLocationInputProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogLocationInputProcessor__new_0__p;
PROCEDURE (VAR this: AnalogLocationInputProcessorDesc) m_process_2__pOO_rV*(l_allbinaryLayerManager: Object; l_analogLocationInput: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;

