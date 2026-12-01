(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectedRTSLayersPlayerGameInputProcessor extends GameInputProcessor*)
TYPE
  SelectedRTSLayersPlayerGameInputProcessor* = POINTER TO SelectedRTSLayersPlayerGameInputProcessorDesc;
  SelectedRTSLayersPlayerGameInputProcessorDesc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_selectedRTSLayersPlayerGameInput*: Object;
  END;
VAR
  SelectedRTSLayersPlayerGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SelectedRTSLayersPlayerGameInputProcessor__clinit*();
BEGIN
    IF SelectedRTSLayersPlayerGameInputProcessor__sinit THEN RETURN END;
    SelectedRTSLayersPlayerGameInputProcessor__sinit := TRUE;
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectedRTSLayersPlayerGameInputProcessor__clinit;
PROCEDURE SelectedRTSLayersPlayerGameInputProcessor__initFields*(this: SelectedRTSLayersPlayerGameInputProcessor);
BEGIN
END SelectedRTSLayersPlayerGameInputProcessor__initFields;
PROCEDURE SelectedRTSLayersPlayerGameInputProcessor__init_1__pO*(this: SelectedRTSLayersPlayerGameInputProcessor; l_selectedRTSLayersPlayerGameInput: Object);
BEGIN
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectedRTSLayersPlayerGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_selectedRTSLayersPlayerGameInput := l_selectedRTSLayersPlayerGameInput;
END SelectedRTSLayersPlayerGameInputProcessor__init_1__pO;
PROCEDURE SelectedRTSLayersPlayerGameInputProcessor__new_1__pO*(l_selectedRTSLayersPlayerGameInput: Object): Object;
  VAR this: SelectedRTSLayersPlayerGameInputProcessor;
BEGIN
    SelectedRTSLayersPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectedRTSLayersPlayerGameInputProcessor__init_1__pO(this, l_selectedRTSLayersPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectedRTSLayersPlayerGameInputProcessor__new_1__pO;

