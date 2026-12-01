(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass PickedUpLayerType extends Object*)
TYPE
  PickedUpLayerType* = POINTER TO PickedUpLayerTypeDesc;
  PickedUpLayerTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  PickedUpLayerType__sinit: BOOLEAN;
PROCEDURE PickedUpLayerType__clinit*();
BEGIN
    IF PickedUpLayerType__sinit THEN RETURN END;
    PickedUpLayerType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PickedUpLayerType__clinit;
PROCEDURE PickedUpLayerType__initFields*(this: PickedUpLayerType);
BEGIN
END PickedUpLayerType__initFields;
PROCEDURE PickedUpLayerType__init_1__pT*(this: PickedUpLayerType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PickedUpLayerType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END PickedUpLayerType__init_1__pT;
PROCEDURE PickedUpLayerType__new_1__pT*(l_name: Object): Object;
  VAR this: PickedUpLayerType;
BEGIN
    PickedUpLayerType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickedUpLayerType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickedUpLayerType__new_1__pT;
PROCEDURE (VAR this: PickedUpLayerTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

