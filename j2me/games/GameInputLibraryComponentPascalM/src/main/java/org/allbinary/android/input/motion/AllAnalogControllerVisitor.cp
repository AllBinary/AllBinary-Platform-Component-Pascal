(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass AllAnalogControllerVisitor extends AnalogControllerVisitor*)
TYPE
  AllAnalogControllerVisitor* = POINTER TO AllAnalogControllerVisitorDesc;
  AllAnalogControllerVisitorDesc* = EXTENSIBLE RECORD (AnalogControllerVisitorDesc)
  END;
VAR
  AllAnalogControllerVisitor__sinit: BOOLEAN;
PROCEDURE AllAnalogControllerVisitor__clinit*();
BEGIN
    IF AllAnalogControllerVisitor__sinit THEN RETURN END;
    AllAnalogControllerVisitor__sinit := TRUE;
    AnalogControllerVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllAnalogControllerVisitor__clinit;
PROCEDURE AllAnalogControllerVisitor__initFields*(this: AllAnalogControllerVisitor);
BEGIN
END AllAnalogControllerVisitor__initFields;
PROCEDURE AllAnalogControllerVisitor__init_0__p*(this: AllAnalogControllerVisitor);
BEGIN
    AnalogControllerVisitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllAnalogControllerVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllAnalogControllerVisitor__init_0__p;
PROCEDURE AllAnalogControllerVisitor__new_0__p*(): Object;
  VAR this: AllAnalogControllerVisitor;
BEGIN
    AllAnalogControllerVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllAnalogControllerVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllAnalogControllerVisitor__new_0__p;
PROCEDURE (VAR this: AllAnalogControllerVisitorDesc) m_process_2__pOO_rV*(l_allbinaryLayerManager: Object; l_analogLocationInputProcessor: Object), EXTENSIBLE;
  VAR
    l_analogLocationInputList: Object;
    l_analogLocationInput: Object;
    l_index: INTEGER;
BEGIN
        l_analogLocationInputList := jm_getList_0__h__cAnalogLocationInputFactory(AnalogLocationInputFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := (jm_size_0__h__cBasicArrayList(l_analogLocationInputList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_analogLocationInput := jcast_AnalogLocationInput(jm_get_1__hI__cBasicArrayList(l_analogLocationInputList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_process_2__hOO__cAnalogLocationInputProcessor(l_analogLocationInputProcessor, l_allbinaryLayerManager, l_analogLocationInput);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

