(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.weapon.mine*)

(*jclass MineLayerFactory extends Object implements AllBinaryLayerFactoryInterface*)
TYPE
  MineLayerFactory* = POINTER TO MineLayerFactoryDesc;
  MineLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_viewPositionFactoryInterface*: Object;
  END;
VAR
  MineLayerFactory__sinit: BOOLEAN;
PROCEDURE MineLayerFactory__clinit*();
BEGIN
    IF MineLayerFactory__sinit THEN RETURN END;
    MineLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MineLayerFactory__clinit;
PROCEDURE MineLayerFactory__initFields*(this: MineLayerFactory);
BEGIN
END MineLayerFactory__initFields;
PROCEDURE MineLayerFactory__init_1__pO*(this: MineLayerFactory; l_viewPositionFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MineLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_viewPositionFactoryInterface := l_viewPositionFactoryInterface;
END MineLayerFactory__init_1__pO;
PROCEDURE MineLayerFactory__new_1__pO*(l_viewPositionFactoryInterface: Object): Object;
  VAR this: MineLayerFactory;
BEGIN
    MineLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MineLayerFactory__init_1__pO(this, l_viewPositionFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MineLayerFactory__new_1__pO;
PROCEDURE (VAR this: MineLayerFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN MineLayer__new_1__hO(jm_getInstance_0__h__cViewPositionFactoryInterface(this.f_viewPositionFactoryInterface));
    RETURN NIL;
END m_getInstance_0__p_rO;

