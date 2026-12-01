(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass Advertisement extends Object implements AdvertisementInterface*)
TYPE
  Advertisement* = POINTER TO AdvertisementDesc;
  AdvertisementDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_artist*: Object;
    f_artistLink*: Object;
    f_title*: Object;
    f_dateAdded*: Object;
    f_directory*: Object;
    f_framedLink*: Object;
    f_rank*: INTEGER;
    f_listPrice*: Object;
    f_ourPrice*: Object;
    f_image*: Object;
    f_product*: Object;
    f_thumbnail*: Object;
    f_displayInBrowserContraintsInterface*: Object;
  END;
VAR
  Advertisement__sinit: BOOLEAN;
PROCEDURE Advertisement__clinit*();
BEGIN
    IF Advertisement__sinit THEN RETURN END;
    Advertisement__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Advertisement__clinit;
PROCEDURE Advertisement__initFields*(this: Advertisement);
BEGIN
END Advertisement__initFields;
PROCEDURE Advertisement__init_0__p*(this: Advertisement);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Advertisement__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_displayInBrowserContraintsInterface := NIL;
END Advertisement__init_0__p;
PROCEDURE Advertisement__new_0__p*(): Object;
  VAR this: Advertisement;
BEGIN
    Advertisement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Advertisement__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Advertisement__new_0__p;
PROCEDURE (VAR this: AdvertisementDesc) m_getArtist_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_artist;
    RETURN NIL;
END m_getArtist_0__p_rT;
PROCEDURE (VAR this: AdvertisementDesc) m_setArtist_1__pT_rV*(l_artist: Object), EXTENSIBLE;
BEGIN
        this.f_artist := l_artist;
END m_setArtist_1__pT_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getArtistLink_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_artistLink;
    RETURN NIL;
END m_getArtistLink_0__p_rT;
PROCEDURE (VAR this: AdvertisementDesc) m_setArtistLink_1__pT_rV*(l_artistLink: Object), EXTENSIBLE;
BEGIN
        this.f_artistLink := l_artistLink;
END m_setArtistLink_1__pT_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getTitle_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_title;
    RETURN NIL;
END m_getTitle_0__p_rT;
PROCEDURE (VAR this: AdvertisementDesc) m_setTitle_1__pT_rV*(l_title: Object), EXTENSIBLE;
BEGIN
        this.f_title := l_title;
END m_setTitle_1__pT_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getDateAdded_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_dateAdded;
    RETURN NIL;
END m_getDateAdded_0__p_rT;
PROCEDURE (VAR this: AdvertisementDesc) m_setDateAdded_1__pT_rV*(l_dateAdded: Object), EXTENSIBLE;
BEGIN
        this.f_dateAdded := l_dateAdded;
END m_setDateAdded_1__pT_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getDirectory_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_directory;
    RETURN NIL;
END m_getDirectory_0__p_rT;
PROCEDURE (VAR this: AdvertisementDesc) m_setDirectory_1__pT_rV*(l_directory: Object), EXTENSIBLE;
BEGIN
        this.f_directory := l_directory;
END m_setDirectory_1__pT_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getFramedLink_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_framedLink;
    RETURN NIL;
END m_getFramedLink_0__p_rT;
PROCEDURE (VAR this: AdvertisementDesc) m_setFramedLink_1__pT_rV*(l_framedLink: Object), EXTENSIBLE;
BEGIN
        this.f_framedLink := l_framedLink;
END m_setFramedLink_1__pT_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getListPrice_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_listPrice;
    RETURN NIL;
END m_getListPrice_0__p_rO;
PROCEDURE (VAR this: AdvertisementDesc) m_setListPrice_1__pO_rV*(l_listPrice: Object), EXTENSIBLE;
BEGIN
        this.f_listPrice := l_listPrice;
END m_setListPrice_1__pO_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getOurPrice_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ourPrice;
    RETURN NIL;
END m_getOurPrice_0__p_rO;
PROCEDURE (VAR this: AdvertisementDesc) m_setOurPrice_1__pO_rV*(l_ourPrice: Object), EXTENSIBLE;
BEGIN
        this.f_ourPrice := l_ourPrice;
END m_setOurPrice_1__pO_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getRank_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_rank;
    RETURN 0;
END m_getRank_0__p_rI;
PROCEDURE (VAR this: AdvertisementDesc) m_setRank_1__pI_rV*(l_rank: INTEGER), EXTENSIBLE;
BEGIN
        this.f_rank := l_rank;
END m_setRank_1__pI_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_image;
    RETURN NIL;
END m_getImage_0__p_rO;
PROCEDURE (VAR this: AdvertisementDesc) m_setImage_1__pO_rV*(l_image: Object), EXTENSIBLE;
BEGIN
        this.f_image := l_image;
END m_setImage_1__pO_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getProduct_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_product;
    RETURN NIL;
END m_getProduct_0__p_rO;
PROCEDURE (VAR this: AdvertisementDesc) m_setProduct_1__pO_rV*(l_product: Object), EXTENSIBLE;
BEGIN
        this.f_product := l_product;
END m_setProduct_1__pO_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getThumbnail_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_thumbnail;
    RETURN NIL;
END m_getThumbnail_0__p_rO;
PROCEDURE (VAR this: AdvertisementDesc) m_setThumbnail_1__pO_rV*(l_thumbnail: Object), EXTENSIBLE;
BEGIN
        this.f_thumbnail := l_thumbnail;
END m_setThumbnail_1__pO_rV;
PROCEDURE (VAR this: AdvertisementDesc) m_getDisplayInBrowserContraintsInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_displayInBrowserContraintsInterface;
    RETURN NIL;
END m_getDisplayInBrowserContraintsInterface_0__p_rO;

