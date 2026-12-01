(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass SingleAnalogControllerVisitor extends AnalogControllerVisitor*)
TYPE
  SingleAnalogControllerVisitor* = POINTER TO SingleAnalogControllerVisitorDesc;
  SingleAnalogControllerVisitorDesc* = EXTENSIBLE RECORD (AnalogControllerVisitorDesc)
    f_playerInputId*: INTEGER;
  END;
VAR
  SingleAnalogControllerVisitor__sinit: BOOLEAN;
PROCEDURE SingleAnalogControllerVisitor__clinit*();
BEGIN
    IF SingleAnalogControllerVisitor__sinit THEN RETURN END;
    SingleAnalogControllerVisitor__sinit := TRUE;
    AnalogControllerVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SingleAnalogControllerVisitor__clinit;
PROCEDURE SingleAnalogControllerVisitor__initFields*(this: SingleAnalogControllerVisitor);
BEGIN
END SingleAnalogControllerVisitor__initFields;
PROCEDURE SingleAnalogControllerVisitor__init_1__pI*(this: SingleAnalogControllerVisitor; l_playerInputId: INTEGER);
BEGIN
    AnalogControllerVisitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SingleAnalogControllerVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_playerInputId := l_playerInputId;
END SingleAnalogControllerVisitor__init_1__pI;
PROCEDURE SingleAnalogControllerVisitor__new_1__pI*(l_playerInputId: INTEGER): Object;
  VAR this: SingleAnalogControllerVisitor;
BEGIN
    SingleAnalogControllerVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SingleAnalogControllerVisitor__init_1__pI(this, l_playerInputId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SingleAnalogControllerVisitor__new_1__pI;
PROCEDURE (VAR this: SingleAnalogControllerVisitorDesc) m_process_2__pOO_rV*(l_allbinaryLayerManager: Object; l_analogLocationInputProcessor: Object), EXTENSIBLE;
  VAR
    l_analogLocationInput: Object;
BEGIN
        l_analogLocationInput := jm_getInstanceForPlayer_1__hI__cAnalogLocationInputFactory(AnalogLocationInputFactory__s_getInstance_0__h(), this.f_playerInputId);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_2__hOO__cAnalogLocationInputProcessor(l_analogLocationInputProcessor, l_allbinaryLayerManager, l_analogLocationInput);
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

