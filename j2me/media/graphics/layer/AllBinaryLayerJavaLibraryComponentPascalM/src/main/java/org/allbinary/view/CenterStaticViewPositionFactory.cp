(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view*)

(*jclass CenterStaticViewPositionFactory extends Object*)
TYPE
  CenterStaticViewPositionFactory* = POINTER TO CenterStaticViewPositionFactoryDesc;
  CenterStaticViewPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CenterStaticViewPositionFactory__sinit: BOOLEAN;
PROCEDURE CenterStaticViewPositionFactory__clinit*();
BEGIN
    IF CenterStaticViewPositionFactory__sinit THEN RETURN END;
    CenterStaticViewPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CenterStaticViewPositionFactory__clinit;
PROCEDURE CenterStaticViewPositionFactory__initFields*(this: CenterStaticViewPositionFactory);
BEGIN
END CenterStaticViewPositionFactory__initFields;
PROCEDURE CenterStaticViewPositionFactory__init_0__p*(this: CenterStaticViewPositionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CenterStaticViewPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CenterStaticViewPositionFactory__init_0__p;
PROCEDURE CenterStaticViewPositionFactory__new_0__p*(): Object;
  VAR this: CenterStaticViewPositionFactory;
BEGIN
    CenterStaticViewPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CenterStaticViewPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CenterStaticViewPositionFactory__new_0__p;
PROCEDURE (VAR this: CenterStaticViewPositionFactoryDesc) m_getInstance_1__pI_rO*(l_z: INTEGER): Object, EXTENSIBLE;
  VAR
    l_displayInfoSingleton: Object;
BEGIN
        l_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StaticViewPosition__new_3__hIII((jr_ishr(jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfoSingleton), 1)), (jr_ishr(jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfoSingleton), 1)), l_z);
    RETURN NIL;
END m_getInstance_1__pI_rO;

