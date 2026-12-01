(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass GameKeyEvent extends AllBinaryEventObject*)
TYPE
  GameKeyEvent* = POINTER TO GameKeyEventDesc;
  GameKeyEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_sourceId*: INTEGER;
    f_repeated*: BOOLEAN;
    f_key*: INTEGER;
    f_gameActionKey*: INTEGER;
    f_originalKey*: INTEGER;
  END;
VAR
  GameKeyEvent__sinit: BOOLEAN;
  GameKeyEvent__sv_NONE*: Object;
PROCEDURE GameKeyEvent__sget_NONE*(): Object; BEGIN GameKeyEvent__clinit(); RETURN GameKeyEvent__sv_NONE END GameKeyEvent__sget_NONE;
PROCEDURE GameKeyEvent__sset_NONE*(v: Object): Object; BEGIN GameKeyEvent__clinit(); GameKeyEvent__sv_NONE := v; RETURN v END GameKeyEvent__sset_NONE;
PROCEDURE GameKeyEvent__clinit*();
BEGIN
    IF GameKeyEvent__sinit THEN RETURN END;
    GameKeyEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameKeyEvent__sv_NONE := GameKeyEvent__new_6__hOIIIIZ(jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()), (-1), (-1), (-1), (-1), FALSE);
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEvent__clinit;
PROCEDURE GameKeyEvent__initFields*(this: GameKeyEvent);
BEGIN
END GameKeyEvent__initFields;
PROCEDURE GameKeyEvent__s_createEvent_3__pOII*(l_anyType: Object; l_sourceId: INTEGER; l_key: INTEGER): Object;
BEGIN
    GameKeyEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameKeyEvent__new_6__hOIIIIZ(l_anyType, l_sourceId, 0, 0, l_key, FALSE);
    RETURN NIL;
END GameKeyEvent__s_createEvent_3__pOII;
PROCEDURE GameKeyEvent__init_6__pOIIIIZ*(this: GameKeyEvent; l_anyType: Object; l_sourceId: INTEGER; l_originalKey: INTEGER; l_gameActionKey: INTEGER; l_key: INTEGER; l_repeated: BOOLEAN);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        GameKeyEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_sourceId := l_sourceId;
        GameKeyEvent__u_setOriginalKey_1__hI(this, l_originalKey);
        IF jr_exc # NIL THEN RETURN END;
        this.f_key := l_key;
        GameKeyEvent__u_setGameActionKey_1__hI(this, l_gameActionKey);
        IF jr_exc # NIL THEN RETURN END;
        GameKeyEvent__u_setRepeatEvents_1__hZ(this, l_repeated);
        IF jr_exc # NIL THEN RETURN END;
END GameKeyEvent__init_6__pOIIIIZ;
PROCEDURE GameKeyEvent__new_6__pOIIIIZ*(l_anyType: Object; l_sourceId: INTEGER; l_originalKey: INTEGER; l_gameActionKey: INTEGER; l_key: INTEGER; l_repeated: BOOLEAN): Object;
  VAR this: GameKeyEvent;
BEGIN
    GameKeyEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyEvent__init_6__pOIIIIZ(this, l_anyType, l_sourceId, l_originalKey, l_gameActionKey, l_key, l_repeated);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyEvent__new_6__pOIIIIZ;
PROCEDURE (VAR this: GameKeyEventDesc) m_init_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        GameKeyEvent__u_setSource_1__hO(this.jself, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: GameKeyEventDesc) m_setRepeatEvents_1__pZ_rV*(l_repeated: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_repeated := l_repeated;
END m_setRepeatEvents_1__pZ_rV;
PROCEDURE (VAR this: GameKeyEventDesc) m_hasRepeatEvents_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_repeated;
    RETURN FALSE;
END m_hasRepeatEvents_0__p_rZ;
PROCEDURE (VAR this: GameKeyEventDesc) m_getKey_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_key;
    RETURN 0;
END m_getKey_0__p_rI;
PROCEDURE (VAR this: GameKeyEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nKey: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, GameKeyEvent__u_getKey_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: GameKeyEventDesc) m_getOriginalKey_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_originalKey;
    RETURN 0;
END m_getOriginalKey_0__p_rI;
PROCEDURE (VAR this: GameKeyEventDesc) m_setOriginalKey_1__pI_rV*(l_originalKey: INTEGER), EXTENSIBLE;
BEGIN
        this.f_originalKey := l_originalKey;
END m_setOriginalKey_1__pI_rV;
PROCEDURE (VAR this: GameKeyEventDesc) m_getGameActionKey_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_gameActionKey;
    RETURN 0;
END m_getGameActionKey_0__p_rI;
PROCEDURE (VAR this: GameKeyEventDesc) m_setGameActionKey_1__pI_rV*(l_gameActionKey: INTEGER), EXTENSIBLE;
BEGIN
        this.f_gameActionKey := l_gameActionKey;
END m_setGameActionKey_1__pI_rV;
PROCEDURE (VAR this: GameKeyEventDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_sourceId;
    RETURN 0;
END m_getSourceId_0__p_rI;

