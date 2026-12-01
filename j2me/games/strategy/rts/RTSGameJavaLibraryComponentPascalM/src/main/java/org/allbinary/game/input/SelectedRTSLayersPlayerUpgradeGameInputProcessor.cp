(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectedRTSLayersPlayerUpgradeGameInputProcessor extends SelectedRTSLayersPlayerGameInputProcessor*)
TYPE
  SelectedRTSLayersPlayerUpgradeGameInputProcessor* = POINTER TO SelectedRTSLayersPlayerUpgradeGameInputProcessorDesc;
  SelectedRTSLayersPlayerUpgradeGameInputProcessorDesc* = EXTENSIBLE RECORD (SelectedRTSLayersPlayerGameInputProcessorDesc)
  END;
VAR
  SelectedRTSLayersPlayerUpgradeGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SelectedRTSLayersPlayerUpgradeGameInputProcessor__clinit*();
BEGIN
    IF SelectedRTSLayersPlayerUpgradeGameInputProcessor__sinit THEN RETURN END;
    SelectedRTSLayersPlayerUpgradeGameInputProcessor__sinit := TRUE;
    SelectedRTSLayersPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerUpgradeGameInputProcessor__clinit;
PROCEDURE SelectedRTSLayersPlayerUpgradeGameInputProcessor__initFields*(this: SelectedRTSLayersPlayerUpgradeGameInputProcessor);
BEGIN
END SelectedRTSLayersPlayerUpgradeGameInputProcessor__initFields;
PROCEDURE SelectedRTSLayersPlayerUpgradeGameInputProcessor__init_1__pO*(this: SelectedRTSLayersPlayerUpgradeGameInputProcessor; l_selectedRTSLayersPlayerGameInput: Object);
BEGIN
        SelectedRTSLayersPlayerGameInputProcessor__init_1__hO(this, l_selectedRTSLayersPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        SelectedRTSLayersPlayerUpgradeGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerUpgradeGameInputProcessor__init_1__pO;
PROCEDURE SelectedRTSLayersPlayerUpgradeGameInputProcessor__new_1__pO*(l_selectedRTSLayersPlayerGameInput: Object): Object;
  VAR this: SelectedRTSLayersPlayerUpgradeGameInputProcessor;
BEGIN
    SelectedRTSLayersPlayerUpgradeGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectedRTSLayersPlayerUpgradeGameInputProcessor__init_1__pO(this, l_selectedRTSLayersPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectedRTSLayersPlayerUpgradeGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SelectedRTSLayersPlayerUpgradeGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_upgrade_0__h__cSelectedRTSLayersPlayerGameInput(this.f_selectedRTSLayersPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

