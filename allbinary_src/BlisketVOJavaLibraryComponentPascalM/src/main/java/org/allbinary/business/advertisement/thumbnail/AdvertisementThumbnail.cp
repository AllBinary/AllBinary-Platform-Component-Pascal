(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.thumbnail*)

(*jclass AdvertisementThumbnail extends Object implements AdvertisementThumbnailInterface*)
TYPE
  AdvertisementThumbnail* = POINTER TO AdvertisementThumbnailDesc;
  AdvertisementThumbnailDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageFileName*: Object;
    f_imageUrl*: Object;
    f_constraint*: Object;
  END;
VAR
  AdvertisementThumbnail__sinit: BOOLEAN;
PROCEDURE AdvertisementThumbnail__clinit*();
BEGIN
    IF AdvertisementThumbnail__sinit THEN RETURN END;
    AdvertisementThumbnail__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementThumbnail__clinit;
PROCEDURE AdvertisementThumbnail__initFields*(this: AdvertisementThumbnail);
BEGIN
END AdvertisementThumbnail__initFields;
PROCEDURE AdvertisementThumbnail__init_0__p*(this: AdvertisementThumbnail);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementThumbnail__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementThumbnail__init_0__p;
PROCEDURE AdvertisementThumbnail__new_0__p*(): Object;
  VAR this: AdvertisementThumbnail;
BEGIN
    AdvertisementThumbnail__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementThumbnail__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementThumbnail__new_0__p;
PROCEDURE (VAR this: AdvertisementThumbnailDesc) m_getFileName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageFileName;
    RETURN NIL;
END m_getFileName_0__p_rT;
PROCEDURE (VAR this: AdvertisementThumbnailDesc) m_getUrl_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageUrl;
    RETURN NIL;
END m_getUrl_0__p_rT;
PROCEDURE (VAR this: AdvertisementThumbnailDesc) m_getTwoDimensionalConstraint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_constraint;
    RETURN NIL;
END m_getTwoDimensionalConstraint_0__p_rO;

