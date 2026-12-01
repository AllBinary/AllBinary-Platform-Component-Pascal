(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.customer.wholesale*)

(*jclass WholesaleUserFactory extends Object implements UserFactoryInterface*)
TYPE
  WholesaleUserFactory* = POINTER TO WholesaleUserFactoryDesc;
  WholesaleUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WholesaleUserFactory__sinit: BOOLEAN;
PROCEDURE WholesaleUserFactory__clinit*();
BEGIN
    IF WholesaleUserFactory__sinit THEN RETURN END;
    WholesaleUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WholesaleUserFactory__clinit;
PROCEDURE WholesaleUserFactory__initFields*(this: WholesaleUserFactory);
BEGIN
END WholesaleUserFactory__initFields;
PROCEDURE WholesaleUserFactory__init_0__p*(this: WholesaleUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WholesaleUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WholesaleUserFactory__init_0__p;
PROCEDURE WholesaleUserFactory__new_0__p*(): Object;
  VAR this: WholesaleUserFactory;
BEGIN
    WholesaleUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WholesaleUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WholesaleUserFactory__new_0__p;
PROCEDURE (VAR this: WholesaleUserFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN WholesaleUser__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: WholesaleUserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN WholesaleUser__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

