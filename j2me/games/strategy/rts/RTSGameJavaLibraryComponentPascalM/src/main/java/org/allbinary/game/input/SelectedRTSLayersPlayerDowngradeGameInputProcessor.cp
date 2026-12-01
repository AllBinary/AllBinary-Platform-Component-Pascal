(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectedRTSLayersPlayerDowngradeGameInputProcessor extends SelectedRTSLayersPlayerGameInputProcessor*)
TYPE
  SelectedRTSLayersPlayerDowngradeGameInputProcessor* = POINTER TO SelectedRTSLayersPlayerDowngradeGameInputProcessorDesc;
  SelectedRTSLayersPlayerDowngradeGameInputProcessorDesc* = EXTENSIBLE RECORD (SelectedRTSLayersPlayerGameInputProcessorDesc)
  END;
VAR
  SelectedRTSLayersPlayerDowngradeGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SelectedRTSLayersPlayerDowngradeGameInputProcessor__clinit*();
BEGIN
    IF SelectedRTSLayersPlayerDowngradeGameInputProcessor__sinit THEN RETURN END;
    SelectedRTSLayersPlayerDowngradeGameInputProcessor__sinit := TRUE;
    SelectedRTSLayersPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerDowngradeGameInputProcessor__clinit;
PROCEDURE SelectedRTSLayersPlayerDowngradeGameInputProcessor__initFields*(this: SelectedRTSLayersPlayerDowngradeGameInputProcessor);
BEGIN
END SelectedRTSLayersPlayerDowngradeGameInputProcessor__initFields;
PROCEDURE SelectedRTSLayersPlayerDowngradeGameInputProcessor__init_1__pO*(this: SelectedRTSLayersPlayerDowngradeGameInputProcessor; l_selectedRTSLayersPlayerGameInput: Object);
BEGIN
        SelectedRTSLayersPlayerGameInputProcessor__init_1__hO(this, l_selectedRTSLayersPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        SelectedRTSLayersPlayerDowngradeGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerDowngradeGameInputProcessor__init_1__pO;
PROCEDURE SelectedRTSLayersPlayerDowngradeGameInputProcessor__new_1__pO*(l_selectedRTSLayersPlayerGameInput: Object): Object;
  VAR this: SelectedRTSLayersPlayerDowngradeGameInputProcessor;
BEGIN
    SelectedRTSLayersPlayerDowngradeGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectedRTSLayersPlayerDowngradeGameInputProcessor__init_1__pO(this, l_selectedRTSLayersPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectedRTSLayersPlayerDowngradeGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SelectedRTSLayersPlayerDowngradeGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_downgrade_0__h__cSelectedRTSLayersPlayerGameInput(this.f_selectedRTSLayersPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

