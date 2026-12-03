(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass ImageUnifierJPanel extends JPanel implements ImageProcessorInputCompositeInterface*)
TYPE
  ImageUnifierJPanel* = POINTER TO ImageUnifierJPanelDesc;
  ImageUnifierJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageStrings*: Object;
    f_imagesRatioUtil*: Object;
    f_imageProcessorInput*: Object;
    f_icon*: JObjArray;
    f_imageUnifierProperties*: Object;
    f_result*: Object;
    f_isImageFillIn*: BOOLEAN;
    f_avgRatioJTextField*: Object;
    f_cellHeightJTextField*: Object;
    f_cellRatioJTextField*: Object;
    f_cellWidthJTextField*: Object;
    f_columnsJTextField*: Object;
    f_downJButton*: Object;
    f_fudgeItJButton*: Object;
    f_imageJList*: Object;
    f_jButton1*: Object;
    f_jButton2*: Object;
    f_jButtonOrder*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_jLabel3*: Object;
    f_jLabel4*: Object;
    f_jLabel5*: Object;
    f_jLabel6*: Object;
    f_jPanel1*: Object;
    f_jScrollPane1*: Object;
    f_jScrollPane2*: Object;
    f_rowsJTextField*: Object;
    f_upJButton*: Object;
  END;
VAR
  ImageUnifierJPanel__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel__clinit*();
BEGIN
    IF ImageUnifierJPanel__sinit THEN RETURN END;
    ImageUnifierJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageUnifierJPanel__clinit;
PROCEDURE ImageUnifierJPanel__initFields*(this: ImageUnifierJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageStrings := ImageStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imagesRatioUtil := ImagesRatioUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isImageFillIn := TRUE;
END ImageUnifierJPanel__initFields;
PROCEDURE ImageUnifierJPanel__init_1__pO*(this: ImageUnifierJPanel; l_imageProcessorInput: Object);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageUnifierJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ImageUnifierJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageUnifierJPanel__u_setImageProcessorInput_1__hO(this, l_imageProcessorInput);
        IF jr_exc # NIL THEN RETURN END;
END ImageUnifierJPanel__init_1__pO;
PROCEDURE ImageUnifierJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: ImageUnifierJPanel;
BEGIN
    ImageUnifierJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageUnifierJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel__new_1__pO;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_imageProcessorInput: Object;
    l_bufferedImageArray: JObjArray;
    l_defaultListModel: Object;
    l_width: REAL;
    l_height: REAL;
    l_newWidth: INTEGER;
    l_oldRatio: REAL;
    l_newHeight: INTEGER;
    l_iconBufferedImage: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N74033: Object;
    jexc_N74033: Object;
    jtbrk_N74033: BOOLEAN;
    jtcont_N74033: BOOLEAN;
  PROCEDURE jtry_N74033();
  BEGIN
            l_imageProcessorInput := ImageUnifierJPanel__u_getImageProcessorInput_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            this.f_icon := jr_newObjArray(jr_alen(l_bufferedImageArray));
            IF jr_exc # NIL THEN RETURN END;
            l_defaultListModel := DefaultListModel__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_width := jm_getWidth_0__h(l_bufferedImageArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_height := jm_getHeight_0__h(l_bufferedImageArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_newWidth := 52;
                l_oldRatio := (l_width / l_height);
                IF jr_exc # NIL THEN RETURN END;
                l_newHeight := jr_d2i(((jr_d(l_newWidth) / l_oldRatio)));
                IF jr_exc # NIL THEN RETURN END;
                l_iconBufferedImage := jm_createBufferedImage_4__hOIIZ__cImageUtil(ImageUtil__s_getInstance_0__h(), l_bufferedImageArray.a[l_index], l_newWidth, l_newHeight, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                this.f_icon.a[l_index] := ImageIconUnique__new_2__hOI(l_iconBufferedImage, l_index);
                IF jr_exc # NIL THEN RETURN END;
                jm_addElement_1__hO__cDefaultListModel(l_defaultListModel, this.f_icon.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setModel_1__hO__cJList(this.f_imageJList, l_defaultListModel);
            IF jr_exc # NIL THEN RETURN END;
            ImageUnifierJPanel__u_updateOnPropertiesChange_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74033;
BEGIN
        jtbrk_N74033 := FALSE; jtcont_N74033 := FALSE; jres_N74033 := NIL;
        jtry_N74033(); jres_N74033 := jr_takeExc();
        IF jres_N74033 # NIL THEN
            jexc_N74033 := jr_excObj(jres_N74033);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74033) THEN
                l_e := jexc_N74033;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74033);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_0__p_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_updateImage_0__p_rV*(), EXTENSIBLE;
  VAR
    l_bufferedImageArray: JObjArray;
    l_tempBufferedImageArray: JObjArray;
    l_indexedImageIcon: Object;
    l_bufferedImage: Object;
    l_index: INTEGER;
    l_totalImages: INTEGER;
    l_averageRatio: REAL;
    l_averageRatioString: Object;
    l_e: Object;
    jres_N74981: Object;
    jexc_N74981: Object;
    jtbrk_N74981: BOOLEAN;
    jtcont_N74981: BOOLEAN;
  PROCEDURE jtry_N74981();
  BEGIN
            l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(ImageUnifierJPanel__u_getImageProcessorInput_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_tempBufferedImageArray := jr_newObjArray(jr_alen(l_bufferedImageArray));
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_indexedImageIcon := jcast_ImageIconUnique(jm_getElementAt_1__hI(jm_getModel_0__h__cJList(this.f_imageJList), l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_bufferedImage := jm_createBufferedImage_4__hOUUZ__cImageUtil(ImageUtil__s_getInstance_0__h(), l_bufferedImageArray.a[jm_getId_0__h__cImageIconUnique(l_indexedImageIcon)], jm_getWidth_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(this.f_imageUnifierProperties)), jm_getHeight_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(this.f_imageUnifierProperties)), FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_tempBufferedImageArray.a[l_index] := l_bufferedImage;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_totalImages := (jm_getRows_0__h__cImageUnifierProperties(this.f_imageUnifierProperties) * jm_getColumns_0__h__cImageUnifierProperties(this.f_imageUnifierProperties));
            IF jr_exc # NIL THEN RETURN END;
            l_averageRatio := jm_getAverage_2__hAOI__cImagesRatioUtil(this.f_imagesRatioUtil, l_tempBufferedImageArray, l_totalImages);
            IF jr_exc # NIL THEN RETURN END;
            l_averageRatioString := jm_toString_0__h__cDouble(Double__new_1__hD(l_averageRatio));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_length_0__h__cString(l_averageRatioString) > 4) THEN
                l_averageRatioString := jm_substring_2__hII__cString(l_averageRatioString, 0, 4);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setText_1__hT__cJTextField(this.f_avgRatioJTextField, l_averageRatioString);
            IF jr_exc # NIL THEN RETURN END;
            jm_setEnabled_1__hZ__cJButton(this.f_fudgeItJButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEqual_2__hAOI__cImagesRatioUtil(this.f_imagesRatioUtil, l_tempBufferedImageArray, l_totalImages)) THEN
                IF this.f_isImageFillIn THEN
                    jm_setEnabled_1__hZ__cJButton(this.f_fudgeItJButton, TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ImageUnifierJPanel__u_updateImage_1__hAO(this.jself, l_tempBufferedImageArray);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74981;
BEGIN
        jtbrk_N74981 := FALSE; jtcont_N74981 := FALSE; jres_N74981 := NIL;
        jtry_N74981(); jres_N74981 := jr_takeExc();
        IF jres_N74981 # NIL THEN
            jexc_N74981 := jr_excObj(jres_N74981);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74981) THEN
                l_e := jexc_N74981;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateImage"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74981);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateImage_0__p_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_updateImageWithFudgedImages_0__p_rV*(), EXTENSIBLE;
  VAR
    l_bufferedImageArray: JObjArray;
    l_tempBufferedImageArray: JObjArray;
    l_indexedImageIcon: Object;
    l_bufferedImage: Object;
    l_index: INTEGER;
    l_totalImages: INTEGER;
    l_averageRatio: REAL;
    l_fudgedBufferedImageArray: JObjArray;
    l_e: Object;
    jres_N76059: Object;
    jexc_N76059: Object;
    jtbrk_N76059: BOOLEAN;
    jtcont_N76059: BOOLEAN;
  PROCEDURE jtry_N76059();
  BEGIN
            l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(ImageUnifierJPanel__u_getImageProcessorInput_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_tempBufferedImageArray := jr_newObjArray(jr_alen(l_bufferedImageArray));
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_indexedImageIcon := jcast_ImageIconUnique(jm_getElementAt_1__hI(jm_getModel_0__h__cJList(this.f_imageJList), l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_bufferedImage := jm_createBufferedImage_4__hOUUZ__cImageUtil(ImageUtil__s_getInstance_0__h(), l_bufferedImageArray.a[jm_getId_0__h__cImageIconUnique(l_indexedImageIcon)], jm_getWidth_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(this.f_imageUnifierProperties)), jm_getHeight_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(this.f_imageUnifierProperties)), FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_tempBufferedImageArray.a[l_index] := l_bufferedImage;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_totalImages := (jm_getRows_0__h__cImageUnifierProperties(this.f_imageUnifierProperties) * jm_getColumns_0__h__cImageUnifierProperties(this.f_imageUnifierProperties));
            IF jr_exc # NIL THEN RETURN END;
            l_averageRatio := jm_getAverage_2__hAOI__cImagesRatioUtil(this.f_imagesRatioUtil, l_tempBufferedImageArray, l_totalImages);
            IF jr_exc # NIL THEN RETURN END;
            l_fudgedBufferedImageArray := jm_fudge_3__hAOID__cImagesRatioUtil(ImageUnifierJPanel__uget_imagesRatioUtil(this.jself), l_tempBufferedImageArray, l_totalImages, l_averageRatio);
            IF jr_exc # NIL THEN RETURN END;
            ImageUnifierJPanel__u_updateImage_1__hAO(this.jself, l_fudgedBufferedImageArray);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76059;
BEGIN
        jtbrk_N76059 := FALSE; jtcont_N76059 := FALSE; jres_N76059 := NIL;
        jtry_N76059(); jres_N76059 := jr_takeExc();
        IF jres_N76059 # NIL THEN
            jexc_N76059 := jr_excObj(jres_N76059);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76059) THEN
                l_e := jexc_N76059;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateImageWithFudgedImages"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76059);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateImageWithFudgedImages_0__p_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_updateImage_1__pAO_rV*(l_tempBufferedImageArray: JObjArray), EXTENSIBLE;
  VAR
    l_image: Object;
    l_label: Object;
BEGIN
        this.f_result := jm_getImage_2__hAOO__cImageUnifierUtil(ImageUnifierUtil__s_getInstance_0__h(), l_tempBufferedImageArray, this.f_imageUnifierProperties);
        IF jr_exc # NIL THEN RETURN END;
        l_image := ImageIcon__new_1__hO(this.f_result);
        IF jr_exc # NIL THEN RETURN END;
        l_label := JLabel__new_1__hO(l_image);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO(jm_getViewport_0__h__cJScrollPane(this.f_jScrollPane2), l_label);
        IF jr_exc # NIL THEN RETURN END;
        ImageUnifierJPanel__u_updateUI_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateImage_1__pAO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_updateOnPropertiesChange_0__p_rV*(), EXTENSIBLE;
  VAR
    l_imageUnifierCell: Object;
    l_cellRatio: REAL;
    l_cellRatioString: Object;
BEGIN
        IF ((((jm_length_0__h(jm_getText_0__h__cJTextField(this.f_rowsJTextField)) > 0) & (jm_length_0__h(jm_getText_0__h__cJTextField(this.f_columnsJTextField)) > 0)) & (jm_length_0__h(jm_getText_0__h__cJTextField(this.f_cellWidthJTextField)) > 0)) & (jm_length_0__h(jm_getText_0__h__cJTextField(this.f_cellHeightJTextField)) > 0)) THEN
            this.f_imageUnifierProperties := ImageUnifierProperties__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setRows_1__hO__cImageUnifierProperties(this.f_imageUnifierProperties, Integer__new_1__hU(jm_getText_0__h__cJTextField(this.f_rowsJTextField)));
            IF jr_exc # NIL THEN RETURN END;
            jm_setColumns_1__hO__cImageUnifierProperties(this.f_imageUnifierProperties, Integer__new_1__hU(jm_getText_0__h__cJTextField(this.f_columnsJTextField)));
            IF jr_exc # NIL THEN RETURN END;
            l_imageUnifierCell := ImageUnifierCell__new_2__hOO(Integer__new_1__hU(jm_getText_0__h__cJTextField(this.f_cellWidthJTextField)), Integer__new_1__hU(jm_getText_0__h__cJTextField(this.f_cellHeightJTextField)));
            IF jr_exc # NIL THEN RETURN END;
            jm_setImageUnifierCell_1__hO__cImageUnifierProperties(this.f_imageUnifierProperties, l_imageUnifierCell);
            IF jr_exc # NIL THEN RETURN END;
            l_cellRatio := ((jr_d(jm_getWidth_0__h__cImageUnifierCell(l_imageUnifierCell)) / jm_getHeight_0__h__cImageUnifierCell(l_imageUnifierCell)));
            IF jr_exc # NIL THEN RETURN END;
            l_cellRatioString := jm_toString_0__h__cDouble(Double__new_1__hD(l_cellRatio));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_length_0__h__cString(l_cellRatioString) > 4) THEN
                l_cellRatioString := jm_substring_2__hII__cString(l_cellRatioString, 0, 4);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setText_1__hT__cJTextField(this.f_cellRatioJTextField, l_cellRatioString);
            IF jr_exc # NIL THEN RETURN END;
            ImageUnifierJPanel__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateOnPropertiesChange_0__p_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonPhoneStrings: Object;
    l_jPanel1Layout: Object;
    l_layout: Object;
BEGIN
        l_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jScrollPane1 := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageJList := JList__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jScrollPane2 := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton1 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_upJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_downJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_fudgeItJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_columnsJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_rowsJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel3 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellWidthJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel4 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellHeightJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel5 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellRatioJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel6 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_avgRatioJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton2 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButtonOrder := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        ImageUnifierJPanel__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(500, 375));
        IF jr_exc # NIL THEN RETURN END;
        ImageUnifierJPanel__u_setPreferredSize_1__hO(this.jself, Dimension__new_2__hII(0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJList(this.f_imageJList, Dimension__new_2__hII(50, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setViewportView_1__hO__cJScrollPane(this.f_jScrollPane1, this.f_imageJList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton1, jr_str("Save"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_jButton1, ImageUnifierJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_upJButton, jr_str("Up"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_upJButton, ImageUnifierJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_downJButton, jr_str("Down"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_downJButton, ImageUnifierJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_fudgeItJButton, jr_str("Fudge It!"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_fudgeItJButton, ImageUnifierJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Columns:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_columnsJTextField, jgetf_TWO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_columnsJTextField, ImageUnifierJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_addPropertyChangeListener_1__hO__cJTextField(this.f_columnsJTextField, ImageUnifierJPanel_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_addKeyListener_1__hO__cJTextField(this.f_columnsJTextField, ImageUnifierJPanel_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Rows:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_rowsJTextField, jgetf_TWO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_rowsJTextField, ImageUnifierJPanel_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel3, jr_str("Cell Width:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_cellWidthJTextField, jr_str("200"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_cellWidthJTextField, ImageUnifierJPanel_9__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel4, jr_str("Cell Height:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_cellHeightJTextField, jr_str("150"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_cellHeightJTextField, ImageUnifierJPanel_10__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel5, jr_str("Cell Ratio:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setEditable_1__hZ__cJTextField(this.f_cellRatioJTextField, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel6, jr_str("Avg Image Ratio:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setEditable_1__hZ__cJTextField(this.f_avgRatioJTextField, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton2, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_jButton2, ImageUnifierJPanel_11__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButtonOrder, jr_str("Order"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_jButtonOrder, ImageUnifierJPanel_12__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel1Layout := GroupLayout__new_1__hO(this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, l_jPanel1Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addGroup_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout)), jm_addComponent_4__hOUII(jm_addGroup_2__hUU(jm_addComponent_5__hOUUII(jm_addComponent_5__hOUUII(jm_addComponent_5__hOUUII(jm_addComponent_5__hOUUII(jm_addComponent_5__hOUUII(jm_addComponent_5__hOUUII(jm_addComponent_5__hOUUII(jm_addGroup_2__hUU(jm_addGroup_2__hUU(jm_addComponent_5__hOUUII(jm_addGroup_1__hU(jm_addComponent_4__hOUII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_TRAILING(GroupLayout__sget_Alignment())), ImageUnifierJPanel__uget_jButton1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), jm_addComponent_4__hOUIU(jm_addPreferredGap_3__hUII(jm_addComponent_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), ImageUnifierJPanel__uget_upJButton(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 71, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 10, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_downJButton(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 70, GroupLayout__sget_PREFERRED_SIZE())), ImageUnifierJPanel__uget_fudgeItJButton(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), jgetf_LEADING(GroupLayout__sget_Alignment()), jm_addPreferredGap_3__hUIU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), ImageUnifierJPanel__uget_jLabel3(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 99, GroupLayout__sget_PREFERRED_SIZE())), jgetf_LEADING(GroupLayout__sget_Alignment()), jm_addPreferredGap_3__hUIU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), ImageUnifierJPanel__uget_jLabel4(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 96, GroupLayout__sget_PREFERRED_SIZE())), ImageUnifierJPanel__uget_avgRatioJTextField(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_jLabel6(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_cellRatioJTextField(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_jLabel5(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_cellHeightJTextField(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_cellWidthJTextField(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_jButton2(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE()), jgetf_LEADING(GroupLayout__sget_Alignment()), jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), ImageUnifierJPanel__uget_jLabel2(this.jself)), ImageUnifierJPanel__uget_jLabel1(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addGroup_1__hU(jm_addComponent_4__hOUII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), ImageUnifierJPanel__uget_rowsJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 103, Short__sget_MAX_VALUE()), jm_addGap_3__hIII(jm_addComponent_4__hOUII(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), ImageUnifierJPanel__uget_columnsJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 102, Short__sget_MAX_VALUE()), 1, 1, 1)))), ImageUnifierJPanel__uget_jButtonOrder(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 151, Short__sget_MAX_VALUE())))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGap_3__hIII(jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addGap_3__hIII(jm_addComponent_4__hOUUU(jm_addPreferredGap_3__hUUI(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout)), ImageUnifierJPanel__uget_jButton1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ImageUnifierJPanel__uget_upJButton(this.jself)), ImageUnifierJPanel__uget_downJButton(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_jButtonOrder(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_fudgeItJButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ImageUnifierJPanel__uget_jLabel2(this.jself)), ImageUnifierJPanel__uget_columnsJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ImageUnifierJPanel__uget_jLabel1(this.jself)), ImageUnifierJPanel__uget_rowsJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_jLabel3(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_cellWidthJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_jLabel4(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_cellHeightJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_jButton2(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_jLabel5(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_cellRatioJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), 7, 7, 7), ImageUnifierJPanel__uget_jLabel6(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_avgRatioJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), 66, 66, 66)));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        ImageUnifierJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUII(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), ImageUnifierJPanel__uget_jScrollPane1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 84, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_jPanel1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageUnifierJPanel__uget_jScrollPane2(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 527, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), jm_addComponent_5__hOUUII(jm_addComponent_5__hOUUII(jm_addComponent_5__hOUIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_TRAILING(GroupLayout__sget_Alignment())), ImageUnifierJPanel__uget_jPanel1(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), 0, 445, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_jScrollPane2(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 445, Short__sget_MAX_VALUE()), ImageUnifierJPanel__uget_jScrollPane1(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 445, Short__sget_MAX_VALUE())))));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_jButton2ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ImageUnifierJPanel__u_updateOnPropertiesChange_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_jButton2ActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_columnsJTextFieldKeyPressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_columnsJTextFieldKeyPressed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_columnsJTextFieldKeyTyped_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_columnsJTextFieldKeyTyped_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_columnsJTextFieldPropertyChange_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_columnsJTextFieldPropertyChange_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_fudgeItJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ImageUnifierJPanel__u_updateImageWithFudgedImages_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_fudgeItJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_cellHeightJTextFieldActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ImageUnifierJPanel__u_updateOnPropertiesChange_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_cellHeightJTextFieldActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_cellWidthJTextFieldActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ImageUnifierJPanel__u_updateOnPropertiesChange_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_cellWidthJTextFieldActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_columnsJTextFieldActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ImageUnifierJPanel__u_updateOnPropertiesChange_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_columnsJTextFieldActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_rowsJTextFieldActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ImageUnifierJPanel__u_updateOnPropertiesChange_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_rowsJTextFieldActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_jButton1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_fileArray: JObjArray;
    l_file: Object;
    l_filePath: Object;
    l_extensionIndex: INTEGER;
    l_outputFile: Object;
    l_e: Object;
    jres_N85638: Object;
    jexc_N85638: Object;
    jtbrk_N85638: BOOLEAN;
    jtcont_N85638: BOOLEAN;
  PROCEDURE jtry_N85638();
  BEGIN
            l_fileArray := jm_getFiles_0__h__cImageProcessorInput(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            l_file := l_fileArray.a[0];
            l_filePath := jm_getAbsolutePath_0__h__cFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_extensionIndex := jm_indexOf_1__hT__cString(l_filePath, jgetf_PNG_EXTENSION__cImageStrings(this.f_imageStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_filePath := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_substring_2__hII__cString(l_filePath, 0, l_extensionIndex)), jgetf_UNDERSCORE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jr_l2i(jm_getColumns_0__h__cImageUnifierProperties(this.f_imageUnifierProperties))), jr_str("_By_")), jr_l2i(jm_getRows_0__h__cImageUnifierProperties(this.f_imageUnifierProperties))), jr_str("_Unified")), jgetf_PNG_EXTENSION__cImageStrings(this.f_imageStrings)));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("New File Path: "), l_filePath), this.jself, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_outputFile := File__new_1__hT(l_filePath);
            IF jr_exc # NIL THEN RETURN END;
            jm_saveWithBatik_2__hOO__cImagePersistanceUtil(ImagePersistanceUtil__s_getInstance_0__h(), FileWrapperUtil__s_wrapFile_1__hO(l_outputFile), this.f_result);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85638;
BEGIN
        jtbrk_N85638 := FALSE; jtcont_N85638 := FALSE; jres_N85638 := NIL;
        jtry_N85638(); jres_N85638 := jr_takeExc();
        IF jres_N85638 # NIL THEN
            jexc_N85638 := jr_excObj(jres_N85638);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85638) THEN
                l_e := jexc_N85638;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("jButton1ActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85638);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_jButton1ActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_downJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_defaultListModel: Object;
    l_indexedImageIcon: Object;
BEGIN
        l_index := jm_getSelectedIndex_0__h__cJList(this.f_imageJList);
        IF jr_exc # NIL THEN RETURN END;
        l_defaultListModel := jcast_DefaultListModel(jm_getModel_0__h__cJList(this.f_imageJList));
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_index >= 0) & ((l_index + 1) < jm_size_0__h__cDefaultListModel(l_defaultListModel))) THEN
            l_indexedImageIcon := jcast_ImageIconUnique(jm_remove_1__hI__cDefaultListModel(l_defaultListModel, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_insertElementAt_2__hOI__cDefaultListModel(l_defaultListModel, l_indexedImageIcon, (l_index + 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelectedIndex_1__hI__cJList(this.f_imageJList, (l_index + 1));
            IF jr_exc # NIL THEN RETURN END;
            ImageUnifierJPanel__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_downJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_upJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_defaultListModel: Object;
    l_indexedImageIcon: Object;
BEGIN
        l_index := jm_getSelectedIndex_0__h__cJList(this.f_imageJList);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_index > 0) THEN
            l_defaultListModel := jcast_DefaultListModel(jm_getModel_0__h__cJList(this.f_imageJList));
            IF jr_exc # NIL THEN RETURN END;
            l_indexedImageIcon := jcast_ImageIconUnique(jm_remove_1__hI__cDefaultListModel(l_defaultListModel, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_insertElementAt_2__hOI__cDefaultListModel(l_defaultListModel, l_indexedImageIcon, (l_index - 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelectedIndex_1__hI__cJList(this.f_imageJList, (l_index - 1));
            IF jr_exc # NIL THEN RETURN END;
            ImageUnifierJPanel__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_upJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_jButtonOrderActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_defaultListModel: Object;
    l_size: INTEGER;
    l_last: INTEGER;
    l_indexedImageIcon: Object;
    l_index: INTEGER;
BEGIN
        l_defaultListModel := jcast_DefaultListModel(jm_getModel_0__h__cJList(this.f_imageJList));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cDefaultListModel(l_defaultListModel);
        IF jr_exc # NIL THEN RETURN END;
        l_last := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        l_index := l_last;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_indexedImageIcon := jcast_ImageIconUnique(jm_remove_1__hI__cDefaultListModel(l_defaultListModel, l_last));
            IF jr_exc # NIL THEN RETURN END;
            jm_insertElementAt_2__hOI__cDefaultListModel(l_defaultListModel, l_indexedImageIcon, (l_last - l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            jm_setSelectedIndex_1__hI__cJList(this.f_imageJList, 0);
            IF jr_exc # NIL THEN RETURN END;
            ImageUnifierJPanel__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_jButtonOrderActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: ImageUnifierJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
        ImageUnifierJPanel__u_init_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setImageProcessorInput_1__pO_rV;

(*jclass ImageUnifierJPanel_1 extends ActionListener*)
(*jouter ImageUnifierJPanel_1 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_1* = POINTER TO ImageUnifierJPanel_1Desc;
  ImageUnifierJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_1*: Object;
  END;
VAR
  ImageUnifierJPanel_1__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_1__clinit*(); BEGIN END ImageUnifierJPanel_1__clinit;
PROCEDURE ImageUnifierJPanel_1__initFields*(this: ImageUnifierJPanel_1);
BEGIN
END ImageUnifierJPanel_1__initFields;
PROCEDURE ImageUnifierJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_1__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_1__u_jButton1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_2 extends ActionListener*)
(*jouter ImageUnifierJPanel_2 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_2* = POINTER TO ImageUnifierJPanel_2Desc;
  ImageUnifierJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_2*: Object;
  END;
VAR
  ImageUnifierJPanel_2__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_2__clinit*(); BEGIN END ImageUnifierJPanel_2__clinit;
PROCEDURE ImageUnifierJPanel_2__initFields*(this: ImageUnifierJPanel_2);
BEGIN
END ImageUnifierJPanel_2__initFields;
PROCEDURE ImageUnifierJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_2__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_2__u_upJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_3 extends ActionListener*)
(*jouter ImageUnifierJPanel_3 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_3* = POINTER TO ImageUnifierJPanel_3Desc;
  ImageUnifierJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_3*: Object;
  END;
VAR
  ImageUnifierJPanel_3__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_3__clinit*(); BEGIN END ImageUnifierJPanel_3__clinit;
PROCEDURE ImageUnifierJPanel_3__initFields*(this: ImageUnifierJPanel_3);
BEGIN
END ImageUnifierJPanel_3__initFields;
PROCEDURE ImageUnifierJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_3__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_3__u_downJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_4 extends ActionListener*)
(*jouter ImageUnifierJPanel_4 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_4* = POINTER TO ImageUnifierJPanel_4Desc;
  ImageUnifierJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_4*: Object;
  END;
VAR
  ImageUnifierJPanel_4__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_4__clinit*(); BEGIN END ImageUnifierJPanel_4__clinit;
PROCEDURE ImageUnifierJPanel_4__initFields*(this: ImageUnifierJPanel_4);
BEGIN
END ImageUnifierJPanel_4__initFields;
PROCEDURE ImageUnifierJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_4__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_4__u_fudgeItJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_5 extends ActionListener*)
(*jouter ImageUnifierJPanel_5 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_5* = POINTER TO ImageUnifierJPanel_5Desc;
  ImageUnifierJPanel_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_5*: Object;
  END;
VAR
  ImageUnifierJPanel_5__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_5__clinit*(); BEGIN END ImageUnifierJPanel_5__clinit;
PROCEDURE ImageUnifierJPanel_5__initFields*(this: ImageUnifierJPanel_5);
BEGIN
END ImageUnifierJPanel_5__initFields;
PROCEDURE ImageUnifierJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_5__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_5__u_columnsJTextFieldActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_6 extends PropertyChangeListener*)
(*jouter ImageUnifierJPanel_6 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_6* = POINTER TO ImageUnifierJPanel_6Desc;
  ImageUnifierJPanel_6Desc* = EXTENSIBLE RECORD (PropertyChangeListenerDesc)
    f_jouter_ImageUnifierJPanel_6*: Object;
  END;
VAR
  ImageUnifierJPanel_6__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_6__clinit*(); BEGIN END ImageUnifierJPanel_6__clinit;
PROCEDURE ImageUnifierJPanel_6__initFields*(this: ImageUnifierJPanel_6);
BEGIN
END ImageUnifierJPanel_6__initFields;
PROCEDURE ImageUnifierJPanel_6__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_6 := l_jouter;
    PropertyChangeListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_6__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_6Desc) m_propertyChange_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_6__u_columnsJTextFieldPropertyChange_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_propertyChange_1__pO_rV;

(*jclass ImageUnifierJPanel_7 extends KeyAdapter*)
(*jouter ImageUnifierJPanel_7 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_7* = POINTER TO ImageUnifierJPanel_7Desc;
  ImageUnifierJPanel_7Desc* = EXTENSIBLE RECORD (KeyAdapterDesc)
    f_jouter_ImageUnifierJPanel_7*: Object;
  END;
VAR
  ImageUnifierJPanel_7__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_7__clinit*(); BEGIN END ImageUnifierJPanel_7__clinit;
PROCEDURE ImageUnifierJPanel_7__initFields*(this: ImageUnifierJPanel_7);
BEGIN
END ImageUnifierJPanel_7__initFields;
PROCEDURE ImageUnifierJPanel_7__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_7 := l_jouter;
    KeyAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_7__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_7Desc) m_keyPressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_7__u_columnsJTextFieldKeyPressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierJPanel_7Desc) m_keyTyped_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_7__u_columnsJTextFieldKeyTyped_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_keyTyped_1__pO_rV;

(*jclass ImageUnifierJPanel_8 extends ActionListener*)
(*jouter ImageUnifierJPanel_8 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_8* = POINTER TO ImageUnifierJPanel_8Desc;
  ImageUnifierJPanel_8Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_8*: Object;
  END;
VAR
  ImageUnifierJPanel_8__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_8__clinit*(); BEGIN END ImageUnifierJPanel_8__clinit;
PROCEDURE ImageUnifierJPanel_8__initFields*(this: ImageUnifierJPanel_8);
BEGIN
END ImageUnifierJPanel_8__initFields;
PROCEDURE ImageUnifierJPanel_8__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_8 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_8__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_8Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_8__u_rowsJTextFieldActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_9 extends ActionListener*)
(*jouter ImageUnifierJPanel_9 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_9* = POINTER TO ImageUnifierJPanel_9Desc;
  ImageUnifierJPanel_9Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_9*: Object;
  END;
VAR
  ImageUnifierJPanel_9__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_9__clinit*(); BEGIN END ImageUnifierJPanel_9__clinit;
PROCEDURE ImageUnifierJPanel_9__initFields*(this: ImageUnifierJPanel_9);
BEGIN
END ImageUnifierJPanel_9__initFields;
PROCEDURE ImageUnifierJPanel_9__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_9;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_9 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_9__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_9__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_9Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_9__u_cellWidthJTextFieldActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_10 extends ActionListener*)
(*jouter ImageUnifierJPanel_10 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_10* = POINTER TO ImageUnifierJPanel_10Desc;
  ImageUnifierJPanel_10Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_10*: Object;
  END;
VAR
  ImageUnifierJPanel_10__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_10__clinit*(); BEGIN END ImageUnifierJPanel_10__clinit;
PROCEDURE ImageUnifierJPanel_10__initFields*(this: ImageUnifierJPanel_10);
BEGIN
END ImageUnifierJPanel_10__initFields;
PROCEDURE ImageUnifierJPanel_10__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_10;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_10 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_10__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_10__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_10Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_10__u_cellHeightJTextFieldActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_11 extends ActionListener*)
(*jouter ImageUnifierJPanel_11 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_11* = POINTER TO ImageUnifierJPanel_11Desc;
  ImageUnifierJPanel_11Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_11*: Object;
  END;
VAR
  ImageUnifierJPanel_11__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_11__clinit*(); BEGIN END ImageUnifierJPanel_11__clinit;
PROCEDURE ImageUnifierJPanel_11__initFields*(this: ImageUnifierJPanel_11);
BEGIN
END ImageUnifierJPanel_11__initFields;
PROCEDURE ImageUnifierJPanel_11__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_11;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_11 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_11__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_11__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_11Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_11__u_jButton2ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageUnifierJPanel_12 extends ActionListener*)
(*jouter ImageUnifierJPanel_12 ImageUnifierJPanel inner*)
TYPE
  ImageUnifierJPanel_12* = POINTER TO ImageUnifierJPanel_12Desc;
  ImageUnifierJPanel_12Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageUnifierJPanel_12*: Object;
  END;
VAR
  ImageUnifierJPanel_12__sinit: BOOLEAN;
PROCEDURE ImageUnifierJPanel_12__clinit*(); BEGIN END ImageUnifierJPanel_12__clinit;
PROCEDURE ImageUnifierJPanel_12__initFields*(this: ImageUnifierJPanel_12);
BEGIN
END ImageUnifierJPanel_12__initFields;
PROCEDURE ImageUnifierJPanel_12__anew*(l_jouter: Object): Object;
  VAR this: ImageUnifierJPanel_12;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUnifierJPanel_12 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUnifierJPanel_12__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierJPanel_12__anew;
PROCEDURE (VAR this: ImageUnifierJPanel_12Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageUnifierJPanel_12__u_jButtonOrderActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

