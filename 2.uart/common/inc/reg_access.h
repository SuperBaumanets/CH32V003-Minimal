#ifndef REG_ACCESS_H
#define REG_ACCESS_H

#define WRITE_REG(REG, VAL) (*(volatile unsigned int *)(REG) = (unsigned int)(VAL))
#define WR WRITE_REG

#define WRITE_REG8(REG, VAL) (*(volatile unsigned char *)(REG) = (unsigned char)(VAL))
#define WR8 WRITE_REG8

#define XWRITE_REG_FIELD(REG, FIELD_MASK, FIELD_POS, FIELD_VAL) \
    (*(volatile unsigned int *)(REG) = (*(volatile unsigned int *)(REG) & ~((unsigned int)(FIELD_MASK) << (FIELD_POS))) \
    | (((unsigned int)(FIELD_VAL) << (FIELD_POS)) & ((unsigned int)(FIELD_MASK) << (FIELD_POS))))

#define WRITE_REG_FIELD(REG, FIELD, VALUE) XWRITE_REG_FIELD(REG, FIELD##_MASK, FIELD##_POS, VALUE)
#define WRF WRITE_REG_FIELD


#define READ_REG(REG) (*(volatile unsigned int *)(REG))
#define RR READ_REG

#define READ_REG8(REG) (*(volatile unsigned char *)(REG))
#define RR8 READ_REG8

#define XREAD_REG_FIELD(REG, FIELD_MASK, FIELD_POS) ((*(volatile unsigned int *)(REG) & ((unsigned int)(FIELD_MASK) << (FIELD_POS))) >> (FIELD_POS))

#define READ_REG_FILED(REG, FIELD) XREAD_REG_FIELD(REG, FIELD##_MASK, FIELD##_POS)
#define RRF READ_REG_FILED

#endif /* REG_ACCESS_H */