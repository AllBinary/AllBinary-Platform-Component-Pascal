(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass RTSLayerFormFactory extends Object implements RTSLayerFormFactoryInterface*)
TYPE
  RTSLayerFormFactory* = POINTER TO RTSLayerFormFactoryDesc;
  RTSLayerFormFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RTSLayerFormFactory__sinit: BOOLEAN;
PROCEDURE RTSLayerFormFactory__clinit*();
BEGIN
    IF RTSLayerFormFactory__sinit THEN RETURN END;
    RTSLayerFormFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerFormFactory__clinit;
PROCEDURE RTSLayerFormFactory__initFields*(this: RTSLayerFormFactory);
BEGIN
END RTSLayerFormFactory__initFields;
PROCEDURE RTSLayerFormFactory__init_0__p*(this: RTSLayerFormFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerFormFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerFormFactory__init_0__p;
PROCEDURE RTSLayerFormFactory__new_0__p*(): Object;
  VAR this: RTSLayerFormFactory;
BEGIN
    RTSLayerFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerFormFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerFormFactory__new_0__p;
PROCEDURE (VAR this: RTSLayerFormFactoryDesc) m_getInstance_1__pO_rO*(l_rtsLayer: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

