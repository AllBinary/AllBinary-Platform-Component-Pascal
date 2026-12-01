(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass AllBinaryLayerFactory extends Object implements AllBinaryLayerFactoryInterface*)
TYPE
  AllBinaryLayerFactory* = POINTER TO AllBinaryLayerFactoryDesc;
  AllBinaryLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_rectangle*: Object;
  END;
VAR
  AllBinaryLayerFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryLayerFactory__clinit*();
BEGIN
    IF AllBinaryLayerFactory__sinit THEN RETURN END;
    AllBinaryLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayerFactory__clinit;
PROCEDURE AllBinaryLayerFactory__initFields*(this: AllBinaryLayerFactory);
BEGIN
END AllBinaryLayerFactory__initFields;
PROCEDURE AllBinaryLayerFactory__init_1__pO*(this: AllBinaryLayerFactory; l_rectangle: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_rectangle := l_rectangle;
END AllBinaryLayerFactory__init_1__pO;
PROCEDURE AllBinaryLayerFactory__new_1__pO*(l_rectangle: Object): Object;
  VAR this: AllBinaryLayerFactory;
BEGIN
    AllBinaryLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryLayerFactory__init_1__pO(this, l_rectangle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryLayerFactory__new_1__pO;
PROCEDURE (VAR this: AllBinaryLayerFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AllBinaryLayer__new_3__hTOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_rectangle, ViewPosition__s_getInstanceD_0__h());
    RETURN NIL;
END m_getInstance_0__p_rO;

