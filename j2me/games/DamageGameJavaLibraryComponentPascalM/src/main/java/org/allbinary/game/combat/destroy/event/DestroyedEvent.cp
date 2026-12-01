(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.destroy.event*)

(*jclass DestroyedEvent extends AllBinaryEventObject*)
TYPE
  DestroyedEvent* = POINTER TO DestroyedEventDesc;
  DestroyedEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_allBinaryGameCanvas*: Object;
    f_allBinaryLayerInterface*: Object;
  END;
VAR
  DestroyedEvent__sinit: BOOLEAN;
PROCEDURE DestroyedEvent__clinit*();
BEGIN
    IF DestroyedEvent__sinit THEN RETURN END;
    DestroyedEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DestroyedEvent__clinit;
PROCEDURE DestroyedEvent__initFields*(this: DestroyedEvent);
BEGIN
    this.f_allBinaryGameCanvas := NullGameCanvas__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_allBinaryLayerInterface := AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
    IF jr_exc # NIL THEN RETURN END;
END DestroyedEvent__initFields;
PROCEDURE DestroyedEvent__init_1__pO*(this: DestroyedEvent; l_combatGameCanvas: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, DestroyedEventHandler__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        DestroyedEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        DestroyedEvent__u_setAllBinaryGameCanvas_1__hO(this, l_combatGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END DestroyedEvent__init_1__pO;
PROCEDURE DestroyedEvent__new_1__pO*(l_combatGameCanvas: Object): Object;
  VAR this: DestroyedEvent;
BEGIN
    DestroyedEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DestroyedEvent__init_1__pO(this, l_combatGameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DestroyedEvent__new_1__pO;
PROCEDURE (VAR this: DestroyedEventDesc) m_getAllBinaryGameCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_allBinaryGameCanvas;
    RETURN NIL;
END m_getAllBinaryGameCanvas_0__p_rO;
PROCEDURE (VAR this: DestroyedEventDesc) m_getLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_allBinaryLayerInterface;
    RETURN NIL;
END m_getLayerInterface_0__p_rO;
PROCEDURE (VAR this: DestroyedEventDesc) m_setAllBinaryGameCanvas_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        this.f_allBinaryGameCanvas := l_allBinaryGameCanvas;
END m_setAllBinaryGameCanvas_1__pO_rV;
PROCEDURE (VAR this: DestroyedEventDesc) m_setLayerInterfaceForCircularStaticPool_1__pO_rV*(l_allBinaryLayerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_allBinaryLayerInterface := l_allBinaryLayerInterface;
END m_setLayerInterfaceForCircularStaticPool_1__pO_rV;
PROCEDURE (VAR this: DestroyedEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("DestroyedEvent: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("AllBinaryLayerInterface: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAllBinaryLayer(this.f_allBinaryLayerInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nAllBinaryGameCanvas: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), DestroyedEvent__u_getAllBinaryGameCanvas_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

