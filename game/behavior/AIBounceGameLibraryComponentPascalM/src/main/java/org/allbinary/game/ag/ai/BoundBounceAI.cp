(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass BoundBounceAI extends BasicAI*)
TYPE
  BoundBounceAI* = POINTER TO BoundBounceAIDesc;
  BoundBounceAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_currentRelativeAngle*: INTEGER;
    f_layerBounds*: Object;
    f_boundsVisitorInterface*: Object;
  END;
VAR
  BoundBounceAI__sinit: BOOLEAN;
PROCEDURE BoundBounceAI__clinit*();
BEGIN
    IF BoundBounceAI__sinit THEN RETURN END;
    BoundBounceAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BoundBounceAI__clinit;
PROCEDURE BoundBounceAI__initFields*(this: BoundBounceAI);
BEGIN
    this.f_currentRelativeAngle := 0;
END BoundBounceAI__initFields;
PROCEDURE BoundBounceAI__init_4__pOOOO*(this: BoundBounceAI; l_ownerLayerInterface: Object; l_gameInput: Object; l_layerBounds: Object; l_boundsVisitorInterface: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        BoundBounceAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_layerBounds := l_layerBounds;
        this.f_boundsVisitorInterface := l_boundsVisitorInterface;
END BoundBounceAI__init_4__pOOOO;
PROCEDURE BoundBounceAI__new_4__pOOOO*(l_ownerLayerInterface: Object; l_gameInput: Object; l_layerBounds: Object; l_boundsVisitorInterface: Object): Object;
  VAR this: BoundBounceAI;
BEGIN
    BoundBounceAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BoundBounceAI__init_4__pOOOO(this, l_ownerLayerInterface, l_gameInput, l_layerBounds, l_boundsVisitorInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BoundBounceAI__new_4__pOOOO;
PROCEDURE (VAR this: BoundBounceAIDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_rectange: Object;
BEGIN
        l_rectange := jm_getRectangleP_0__h__cLayerBounds(this.f_layerBounds);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIIII__cGraphics(l_graphics, jm_getX_0__h__cGPoint(jm_getPoint_0__h__cRectangle(l_rectange)), jm_getY_0__h__cGPoint(jm_getPoint_0__h__cRectangle(l_rectange)), jm_getWidth_0__h__cRectangle(l_rectange), jm_getHeight_0__h__cRectangle(l_rectange));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: BoundBounceAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        jm_visit_1__hO__cLayerBounds(this.f_layerBounds, this.f_boundsVisitorInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

