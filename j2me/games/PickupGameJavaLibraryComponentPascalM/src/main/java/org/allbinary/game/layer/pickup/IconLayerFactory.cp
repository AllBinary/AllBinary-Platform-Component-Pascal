(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass IconLayerFactory extends Object*)
TYPE
  IconLayerFactory* = POINTER TO IconLayerFactoryDesc;
  IconLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  IconLayerFactory__sinit: BOOLEAN;
PROCEDURE IconLayerFactory__clinit*();
BEGIN
    IF IconLayerFactory__sinit THEN RETURN END;
    IconLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IconLayerFactory__clinit;
PROCEDURE IconLayerFactory__initFields*(this: IconLayerFactory);
BEGIN
END IconLayerFactory__initFields;
PROCEDURE IconLayerFactory__init_0__p*(this: IconLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IconLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END IconLayerFactory__init_0__p;
PROCEDURE IconLayerFactory__new_0__p*(): Object;
  VAR this: IconLayerFactory;
BEGIN
    IconLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IconLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IconLayerFactory__new_0__p;
PROCEDURE IconLayerFactory__s_getInstance_3__pOII*(l_animationInterface: Object; l_width: INTEGER; l_height: INTEGER): Object;
BEGIN
    IconLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN IconLayer__new_3__hOII(l_animationInterface, l_width, l_height);
    RETURN NIL;
END IconLayerFactory__s_getInstance_3__pOII;

