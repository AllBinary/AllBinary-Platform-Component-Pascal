(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass AnalogControllerVisitor extends Object*)
TYPE
  AnalogControllerVisitor* = POINTER TO AnalogControllerVisitorDesc;
  AnalogControllerVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AnalogControllerVisitor__sinit: BOOLEAN;
PROCEDURE AnalogControllerVisitor__clinit*();
BEGIN
    IF AnalogControllerVisitor__sinit THEN RETURN END;
    AnalogControllerVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerVisitor__clinit;
PROCEDURE AnalogControllerVisitor__initFields*(this: AnalogControllerVisitor);
BEGIN
END AnalogControllerVisitor__initFields;
PROCEDURE AnalogControllerVisitor__init_0__p*(this: AnalogControllerVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogControllerVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerVisitor__init_0__p;
PROCEDURE AnalogControllerVisitor__new_0__p*(): Object;
  VAR this: AnalogControllerVisitor;
BEGIN
    AnalogControllerVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogControllerVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogControllerVisitor__new_0__p;
PROCEDURE (VAR this: AnalogControllerVisitorDesc) m_process_2__pOO_rV*(l_allbinaryLayerManager: Object; l_analogLocationInputProcessor: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;

