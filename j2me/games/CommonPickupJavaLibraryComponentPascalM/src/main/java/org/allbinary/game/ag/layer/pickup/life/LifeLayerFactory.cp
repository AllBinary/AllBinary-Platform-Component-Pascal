(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.life*)

(*jclass LifeLayerFactory extends Object implements AllBinaryLayerFactoryInterface*)
TYPE
  LifeLayerFactory* = POINTER TO LifeLayerFactoryDesc;
  LifeLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LifeLayerFactory__sinit: BOOLEAN;
PROCEDURE LifeLayerFactory__clinit*();
BEGIN
    IF LifeLayerFactory__sinit THEN RETURN END;
    LifeLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LifeLayerFactory__clinit;
PROCEDURE LifeLayerFactory__initFields*(this: LifeLayerFactory);
BEGIN
END LifeLayerFactory__initFields;
PROCEDURE LifeLayerFactory__init_0__p*(this: LifeLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LifeLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LifeLayerFactory__init_0__p;
PROCEDURE LifeLayerFactory__new_0__p*(): Object;
  VAR this: LifeLayerFactory;
BEGIN
    LifeLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LifeLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LifeLayerFactory__new_0__p;
PROCEDURE (VAR this: LifeLayerFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN LifeLayer__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

