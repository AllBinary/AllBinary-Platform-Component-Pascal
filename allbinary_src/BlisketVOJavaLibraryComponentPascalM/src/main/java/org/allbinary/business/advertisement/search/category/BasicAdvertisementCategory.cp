(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.search.category*)

(*jclass BasicAdvertisementCategory extends Object implements AdvertisementCategoryInterface*)
TYPE
  BasicAdvertisementCategory* = POINTER TO BasicAdvertisementCategoryDesc;
  BasicAdvertisementCategoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_categoryId*: Object;
  END;
VAR
  BasicAdvertisementCategory__sinit: BOOLEAN;
PROCEDURE BasicAdvertisementCategory__clinit*();
BEGIN
    IF BasicAdvertisementCategory__sinit THEN RETURN END;
    BasicAdvertisementCategory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicAdvertisementCategory__clinit;
PROCEDURE BasicAdvertisementCategory__initFields*(this: BasicAdvertisementCategory);
BEGIN
END BasicAdvertisementCategory__initFields;
PROCEDURE BasicAdvertisementCategory__init_1__pT*(this: BasicAdvertisementCategory; l_categoryId: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicAdvertisementCategory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryId := l_categoryId;
END BasicAdvertisementCategory__init_1__pT;
PROCEDURE BasicAdvertisementCategory__new_1__pT*(l_categoryId: Object): Object;
  VAR this: BasicAdvertisementCategory;
BEGIN
    BasicAdvertisementCategory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicAdvertisementCategory__init_1__pT(this, l_categoryId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicAdvertisementCategory__new_1__pT;
PROCEDURE (VAR this: BasicAdvertisementCategoryDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_categoryId;
    RETURN NIL;
END m_toString_0__p_rT;

