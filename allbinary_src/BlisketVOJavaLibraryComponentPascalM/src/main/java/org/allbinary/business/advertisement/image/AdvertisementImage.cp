(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.image*)

(*jclass AdvertisementImage extends Object implements AdvertisementImageInterface*)
TYPE
  AdvertisementImage* = POINTER TO AdvertisementImageDesc;
  AdvertisementImageDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageFileName*: Object;
    f_imageUrl*: Object;
    f_constraint*: Object;
  END;
VAR
  AdvertisementImage__sinit: BOOLEAN;
PROCEDURE AdvertisementImage__clinit*();
BEGIN
    IF AdvertisementImage__sinit THEN RETURN END;
    AdvertisementImage__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementImage__clinit;
PROCEDURE AdvertisementImage__initFields*(this: AdvertisementImage);
BEGIN
END AdvertisementImage__initFields;
PROCEDURE AdvertisementImage__init_0__p*(this: AdvertisementImage);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementImage__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementImage__init_0__p;
PROCEDURE AdvertisementImage__new_0__p*(): Object;
  VAR this: AdvertisementImage;
BEGIN
    AdvertisementImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementImage__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementImage__new_0__p;
PROCEDURE (VAR this: AdvertisementImageDesc) m_getFileName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageFileName;
    RETURN NIL;
END m_getFileName_0__p_rT;
PROCEDURE (VAR this: AdvertisementImageDesc) m_getUrl_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageUrl;
    RETURN NIL;
END m_getUrl_0__p_rT;
PROCEDURE (VAR this: AdvertisementImageDesc) m_getTwoDimensionalConstraint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_constraint;
    RETURN NIL;
END m_getTwoDimensionalConstraint_0__p_rO;

