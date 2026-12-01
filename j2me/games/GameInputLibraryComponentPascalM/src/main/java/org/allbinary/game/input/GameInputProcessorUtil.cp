(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameInputProcessorUtil extends Object*)
TYPE
  GameInputProcessorUtil* = POINTER TO GameInputProcessorUtilDesc;
  GameInputProcessorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameInputProcessorUtil__sinit: BOOLEAN;
PROCEDURE GameInputProcessorUtil__clinit*();
BEGIN
    IF GameInputProcessorUtil__sinit THEN RETURN END;
    GameInputProcessorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInputProcessorUtil__clinit;
PROCEDURE GameInputProcessorUtil__initFields*(this: GameInputProcessorUtil);
BEGIN
END GameInputProcessorUtil__initFields;
PROCEDURE GameInputProcessorUtil__init_0__p*(this: GameInputProcessorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputProcessorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInputProcessorUtil__init_0__p;
PROCEDURE GameInputProcessorUtil__new_0__p*(): Object;
  VAR this: GameInputProcessorUtil;
BEGIN
    GameInputProcessorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputProcessorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputProcessorUtil__new_0__p;
PROCEDURE GameInputProcessorUtil__s_init_1__pAO*(l_inputProcessorArray: JObjArray);
  VAR
    l_noInputProcessor: Object;
    l_total: INTEGER;
    l_inputProcessorCanBeNull: Object;
    l_index: INTEGER;
BEGIN
    GameInputProcessorUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_noInputProcessor := GameInputProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_total := jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_total) DO
            IF jr_exc # NIL THEN RETURN END;
            l_inputProcessorCanBeNull := l_inputProcessorArray.a[l_index];
            IF (l_inputProcessorCanBeNull = NIL) THEN
                l_inputProcessorArray.a[l_index] := l_noInputProcessor;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GameInputProcessorUtil__s_init_1__pAO;

