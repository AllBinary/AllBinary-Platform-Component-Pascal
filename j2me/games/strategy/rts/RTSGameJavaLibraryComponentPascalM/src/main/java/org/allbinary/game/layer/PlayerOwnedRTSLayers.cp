(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass PlayerOwnedRTSLayers extends Object*)
TYPE
  PlayerOwnedRTSLayers* = POINTER TO PlayerOwnedRTSLayersDesc;
  PlayerOwnedRTSLayersDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_rtsLayerList*: Object;
  END;
VAR
  PlayerOwnedRTSLayers__sinit: BOOLEAN;
PROCEDURE PlayerOwnedRTSLayers__clinit*();
BEGIN
    IF PlayerOwnedRTSLayers__sinit THEN RETURN END;
    PlayerOwnedRTSLayers__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayerOwnedRTSLayers__clinit;
PROCEDURE PlayerOwnedRTSLayers__initFields*(this: PlayerOwnedRTSLayers);
BEGIN
    this.f_rtsLayerList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlayerOwnedRTSLayers__initFields;
PROCEDURE PlayerOwnedRTSLayers__init_0__p*(this: PlayerOwnedRTSLayers);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayerOwnedRTSLayers__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlayerOwnedRTSLayers__init_0__p;
PROCEDURE PlayerOwnedRTSLayers__new_0__p*(): Object;
  VAR this: PlayerOwnedRTSLayers;
BEGIN
    PlayerOwnedRTSLayers__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerOwnedRTSLayers__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerOwnedRTSLayers__new_0__p;
PROCEDURE (VAR this: PlayerOwnedRTSLayersDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("All: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_rtsLayerList));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

