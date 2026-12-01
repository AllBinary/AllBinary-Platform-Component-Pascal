(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass SpinnerAI extends BasicAI*)
TYPE
  SpinnerAI* = POINTER TO SpinnerAIDesc;
  SpinnerAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_isEven*: BOOLEAN;
    f_direction*: JIntArray;
  END;
VAR
  SpinnerAI__sinit: BOOLEAN;
PROCEDURE SpinnerAI__clinit*();
BEGIN
    IF SpinnerAI__sinit THEN RETURN END;
    SpinnerAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpinnerAI__clinit;
PROCEDURE SpinnerAI__initFields*(this: SpinnerAI);
BEGIN
END SpinnerAI__initFields;
PROCEDURE SpinnerAI__init_3__pAIOO*(this: SpinnerAI; l_direction: JIntArray; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        SpinnerAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_direction := l_direction;
END SpinnerAI__init_3__pAIOO;
PROCEDURE SpinnerAI__new_3__pAIOO*(l_direction: JIntArray; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: SpinnerAI;
BEGIN
    SpinnerAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpinnerAI__init_3__pAIOO(this, l_direction, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpinnerAI__new_3__pAIOO;
PROCEDURE (VAR this: SpinnerAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        IF this.f_isEven THEN
            SpinnerAI__super_processKeyAI_1__hI(this.jself, this.f_direction.a[0]);
            IF jr_exc # NIL THEN RETURN END;
            this.f_isEven := FALSE;
        ELSE
            SpinnerAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM1());
            IF jr_exc # NIL THEN RETURN END;
            this.f_isEven := TRUE;
        END;
END m_processAI_1__pO_rV;

