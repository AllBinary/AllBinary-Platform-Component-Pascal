(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.advertisements*)

(*jclass StoreFrontAdvertisementsStatistics extends Object implements StoreFrontAdvertisementsStatisticsInterface*)
TYPE
  StoreFrontAdvertisementsStatistics* = POINTER TO StoreFrontAdvertisementsStatisticsDesc;
  StoreFrontAdvertisementsStatisticsDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StoreFrontAdvertisementsStatistics__sinit: BOOLEAN;
PROCEDURE StoreFrontAdvertisementsStatistics__clinit*();
BEGIN
    IF StoreFrontAdvertisementsStatistics__sinit THEN RETURN END;
    StoreFrontAdvertisementsStatistics__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontAdvertisementsStatistics__clinit;
PROCEDURE StoreFrontAdvertisementsStatistics__initFields*(this: StoreFrontAdvertisementsStatistics);
BEGIN
END StoreFrontAdvertisementsStatistics__initFields;
PROCEDURE StoreFrontAdvertisementsStatistics__init_1__pO*(this: StoreFrontAdvertisementsStatistics; l_storeFrontInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontAdvertisementsStatistics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontAdvertisementsStatistics__init_1__pO;
PROCEDURE StoreFrontAdvertisementsStatistics__new_1__pO*(l_storeFrontInterface: Object): Object;
  VAR this: StoreFrontAdvertisementsStatistics;
BEGIN
    StoreFrontAdvertisementsStatistics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontAdvertisementsStatistics__init_1__pO(this, l_storeFrontInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontAdvertisementsStatistics__new_1__pO;
PROCEDURE (VAR this: StoreFrontAdvertisementsStatisticsDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: StoreFrontAdvertisementsStatisticsDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: StoreFrontAdvertisementsStatisticsDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getKey_0__p_rO;

