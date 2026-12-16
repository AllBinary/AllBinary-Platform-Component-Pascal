(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.capital.event*)

(*jclass CapitalEventHandlerFactory extends Object*)
TYPE
  CapitalEventHandlerFactory* = POINTER TO CapitalEventHandlerFactoryDesc;
  CapitalEventHandlerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CapitalEventHandlerFactory__sinit: BOOLEAN;
  CapitalEventHandlerFactory__sv_capitalEventHandlerArray*: JObjArray;
PROCEDURE CapitalEventHandlerFactory__sget_capitalEventHandlerArray*(): JObjArray; BEGIN CapitalEventHandlerFactory__clinit(); RETURN CapitalEventHandlerFactory__sv_capitalEventHandlerArray END CapitalEventHandlerFactory__sget_capitalEventHandlerArray;
PROCEDURE CapitalEventHandlerFactory__sset_capitalEventHandlerArray*(v: JObjArray): JObjArray; BEGIN CapitalEventHandlerFactory__clinit(); CapitalEventHandlerFactory__sv_capitalEventHandlerArray := v; RETURN v END CapitalEventHandlerFactory__sset_capitalEventHandlerArray;
PROCEDURE CapitalEventHandlerFactory__clinit*();
  VAR
    l_index: INTEGER;
BEGIN
    IF CapitalEventHandlerFactory__sinit THEN RETURN END;
    CapitalEventHandlerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CapitalEventHandlerFactory__sv_capitalEventHandlerArray := jr_newObjArray(10);
    IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(CapitalEventHandlerFactory__sget_capitalEventHandlerArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(CapitalEventHandlerFactory__sget_capitalEventHandlerArray(), l_index, CapitalEventHandler__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CapitalEventHandlerFactory__clinit;
PROCEDURE CapitalEventHandlerFactory__initFields*(this: CapitalEventHandlerFactory);
BEGIN
END CapitalEventHandlerFactory__initFields;
PROCEDURE CapitalEventHandlerFactory__init_0__p*(this: CapitalEventHandlerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CapitalEventHandlerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CapitalEventHandlerFactory__init_0__p;
PROCEDURE CapitalEventHandlerFactory__new_0__p*(): Object;
  VAR this: CapitalEventHandlerFactory;
BEGIN
    CapitalEventHandlerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CapitalEventHandlerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CapitalEventHandlerFactory__new_0__p;
PROCEDURE CapitalEventHandlerFactory__s_getInstance_1__pO*(l_groupInterface: Object): Object;
  VAR
    l_groupId: INTEGER;
BEGIN
    CapitalEventHandlerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_groupId := jm_getGroupId_0__h__cGroup(l_groupInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_elemObjArray(CapitalEventHandlerFactory__sget_capitalEventHandlerArray(), l_groupId);
    RETURN NIL;
END CapitalEventHandlerFactory__s_getInstance_1__pO;
PROCEDURE CapitalEventHandlerFactory__s_removeAll_0__p*();
  VAR
    l_index: INTEGER;
BEGIN
    CapitalEventHandlerFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(CapitalEventHandlerFactory__sget_capitalEventHandlerArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAllListeners_0__h__cCapitalEventHandler(jr_elemObjArray(CapitalEventHandlerFactory__sget_capitalEventHandlerArray(), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CapitalEventHandlerFactory__s_removeAll_0__p;

