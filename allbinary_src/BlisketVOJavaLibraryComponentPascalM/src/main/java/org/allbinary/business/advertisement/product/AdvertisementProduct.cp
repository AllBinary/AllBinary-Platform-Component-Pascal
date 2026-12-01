(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.product*)

(*jclass AdvertisementProduct extends Object implements AdvertisementProductInterface*)
TYPE
  AdvertisementProduct* = POINTER TO AdvertisementProductDesc;
  AdvertisementProductDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_type*: Object;
    f_link*: Object;
    f_number*: INTEGER;
    f_constraint*: Object;
  END;
VAR
  AdvertisementProduct__sinit: BOOLEAN;
PROCEDURE AdvertisementProduct__clinit*();
BEGIN
    IF AdvertisementProduct__sinit THEN RETURN END;
    AdvertisementProduct__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementProduct__clinit;
PROCEDURE AdvertisementProduct__initFields*(this: AdvertisementProduct);
BEGIN
END AdvertisementProduct__initFields;
PROCEDURE AdvertisementProduct__init_0__p*(this: AdvertisementProduct);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementProduct__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementProduct__init_0__p;
PROCEDURE AdvertisementProduct__new_0__p*(): Object;
  VAR this: AdvertisementProduct;
BEGIN
    AdvertisementProduct__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementProduct__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementProduct__new_0__p;
PROCEDURE (VAR this: AdvertisementProductDesc) m_getType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN NIL;
END m_getType_0__p_rT;
PROCEDURE (VAR this: AdvertisementProductDesc) m_getLink_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_link;
    RETURN NIL;
END m_getLink_0__p_rT;
PROCEDURE (VAR this: AdvertisementProductDesc) m_getNumber_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_number;
    RETURN 0;
END m_getNumber_0__p_rI;
PROCEDURE (VAR this: AdvertisementProductDesc) m_getTwoDimensionalConstraint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_constraint;
    RETURN NIL;
END m_getTwoDimensionalConstraint_0__p_rO;

