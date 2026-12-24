#pragma once
#include <BNMIncludes.hpp>

#undef AF
#undef AX
#undef AL
#undef DZ
#undef AS
#undef AD
#undef AO
#undef AI
#undef AQ
#undef AG
#undef AR
#undef AM
#undef AW
#undef AU
#undef AT
#undef AZ
#undef BS
#undef BH
#undef BD
#undef BB
#undef BY
#undef BE
#undef BZ
#undef BJ
#undef BM
#undef BT
#undef BO
#undef BQ
#undef BA
#undef BW
#undef BV
#undef BR
#undef IO
#undef BN
#undef BG
#undef BF
#undef BI
#undef KH
#undef CM
#undef CA
#undef CV
#undef KY
#undef CF
#undef TD
#undef CL
#undef CN
#undef CX
#undef CC
#undef CO
#undef KM
#undef CG
#undef CD
#undef CK
#undef CR
#undef CI
#undef HR
#undef CU
#undef CW
#undef CY
#undef CZ
#undef DK
#undef DJ
#undef DM
#undef DO
#undef EC
#undef EG
#undef SV
#undef GQ
#undef ER
#undef EE
#undef ET
#undef FK
#undef FO
#undef FJ
#undef FI
#undef FR
#undef GF
#undef PF
#undef TF
#undef GA
#undef GM
#undef GE
#undef DE
#undef GH
#undef GI
#undef GR
#undef GL
#undef GD
#undef GP
#undef GU
#undef GT
#undef GG
#undef GN
#undef GW
#undef GY
#undef HT
#undef HM
#undef VA
#undef HN
#undef HK
#undef HU
#undef IS
#undef IN
#undef ID
#undef IR
#undef IQ
#undef IE
#undef IM
#undef IL
#undef IT
#undef JM
#undef JP
#undef JE
#undef JO
#undef KZ
#undef KE
#undef KI
#undef KP
#undef KR
#undef KW
#undef KG
#undef LA
#undef LV
#undef LB
#undef LS
#undef LR
#undef LY
#undef LI
#undef LT
#undef LU
#undef MO
#undef MK
#undef MG
#undef MW
#undef MY
#undef MV
#undef ML
#undef MT
#undef MH
#undef MQ
#undef MR
#undef MU
#undef YT
#undef MX
#undef FM
#undef MD
#undef MC
#undef MN
#undef ME
#undef MS
#undef MA
#undef MZ
#undef MM
#undef NA
#undef NR
#undef NP
#undef NL
#undef NC
#undef NZ
#undef NI
#undef NE
#undef NG
#undef NU
#undef NF
#undef MP
#undef NO
#undef OM
#undef PK
#undef PW
#undef PS
#undef PA
#undef PG
#undef PY
#undef PE
#undef PH
#undef PN
#undef PL
#undef PT
#undef PR
#undef QA
#undef RE
#undef RO
#undef RU
#undef RW
#undef BL
#undef SH
#undef KN
#undef LC
#undef MF
#undef PM
#undef VC
#undef WS
#undef SM
#undef ST
#undef SA
#undef SN
#undef RS
#undef SC
#undef SL
#undef SG
#undef SX
#undef SK
#undef SI
#undef SB
#undef SO
#undef ZA
#undef GS
#undef SS
#undef ES
#undef LK
#undef SD
#undef SR
#undef SJ
#undef SZ
#undef SE
#undef CH
#undef SY
#undef TW
#undef TJ
#undef TZ
#undef TH
#undef TL
#undef TG
#undef TK
#undef TO
#undef TT
#undef TN
#undef TR
#undef TM
#undef TC
#undef TV
#undef UG
#undef UA
#undef AE
#undef GB
#undef US
#undef UM
#undef UY
#undef UZ
#undef VU
#undef VE
#undef VN
#undef VG
#undef VI
#undef WF
#undef EH
#undef YE
#undef ZM
#undef ZW
#undef Unknown
namespace PlayFab {
	namespace CloudScriptModels {
		enum class CountryCode : int
		{
			AF = 0,
			AX = 1,
			AL = 2,
			DZ = 3,
			AS = 4,
			AD = 5,
			AO = 6,
			AI = 7,
			AQ = 8,
			AG = 9,
			AR = 10,
			AM = 11,
			AW = 12,
			AU = 13,
			AT = 14,
			AZ = 15,
			BS = 16,
			BH = 17,
			BD = 18,
			BB = 19,
			BY = 20,
			BE = 21,
			BZ = 22,
			BJ = 23,
			BM = 24,
			BT = 25,
			BO = 26,
			BQ = 27,
			BA = 28,
			BW = 29,
			BV = 30,
			BR = 31,
			IO = 32,
			BN = 33,
			BG = 34,
			BF = 35,
			BI = 36,
			KH = 37,
			CM = 38,
			CA = 39,
			CV = 40,
			KY = 41,
			CF = 42,
			TD = 43,
			CL = 44,
			CN = 45,
			CX = 46,
			CC = 47,
			CO = 48,
			KM = 49,
			CG = 50,
			CD = 51,
			CK = 52,
			CR = 53,
			CI = 54,
			HR = 55,
			CU = 56,
			CW = 57,
			CY = 58,
			CZ = 59,
			DK = 60,
			DJ = 61,
			DM = 62,
			DO = 63,
			EC = 64,
			EG = 65,
			SV = 66,
			GQ = 67,
			ER = 68,
			EE = 69,
			ET = 70,
			FK = 71,
			FO = 72,
			FJ = 73,
			FI = 74,
			FR = 75,
			GF = 76,
			PF = 77,
			TF = 78,
			GA = 79,
			GM = 80,
			GE = 81,
			DE = 82,
			GH = 83,
			GI = 84,
			GR = 85,
			GL = 86,
			GD = 87,
			GP = 88,
			GU = 89,
			GT = 90,
			GG = 91,
			GN = 92,
			GW = 93,
			GY = 94,
			HT = 95,
			HM = 96,
			VA = 97,
			HN = 98,
			HK = 99,
			HU = 100,
			IS = 101,
			IN = 102,
			ID = 103,
			IR = 104,
			IQ = 105,
			IE = 106,
			IM = 107,
			IL = 108,
			IT = 109,
			JM = 110,
			JP = 111,
			JE = 112,
			JO = 113,
			KZ = 114,
			KE = 115,
			KI = 116,
			KP = 117,
			KR = 118,
			KW = 119,
			KG = 120,
			LA = 121,
			LV = 122,
			LB = 123,
			LS = 124,
			LR = 125,
			LY = 126,
			LI = 127,
			LT = 128,
			LU = 129,
			MO = 130,
			MK = 131,
			MG = 132,
			MW = 133,
			MY = 134,
			MV = 135,
			ML = 136,
			MT = 137,
			MH = 138,
			MQ = 139,
			MR = 140,
			MU = 141,
			YT = 142,
			MX = 143,
			FM = 144,
			MD = 145,
			MC = 146,
			MN = 147,
			ME = 148,
			MS = 149,
			MA = 150,
			MZ = 151,
			MM = 152,
			NA = 153,
			NR = 154,
			NP = 155,
			NL = 156,
			NC = 157,
			NZ = 158,
			NI = 159,
			NE = 160,
			NG = 161,
			NU = 162,
			NF = 163,
			MP = 164,
			NO = 165,
			OM = 166,
			PK = 167,
			PW = 168,
			PS = 169,
			PA = 170,
			PG = 171,
			PY = 172,
			PE = 173,
			PH = 174,
			PN = 175,
			PL = 176,
			PT = 177,
			PR = 178,
			QA = 179,
			RE = 180,
			RO = 181,
			RU = 182,
			RW = 183,
			BL = 184,
			SH = 185,
			KN = 186,
			LC = 187,
			MF = 188,
			PM = 189,
			VC = 190,
			WS = 191,
			SM = 192,
			ST = 193,
			SA = 194,
			SN = 195,
			RS = 196,
			SC = 197,
			SL = 198,
			SG = 199,
			SX = 200,
			SK = 201,
			SI = 202,
			SB = 203,
			SO = 204,
			ZA = 205,
			GS = 206,
			SS = 207,
			ES = 208,
			LK = 209,
			SD = 210,
			SR = 211,
			SJ = 212,
			SZ = 213,
			SE = 214,
			CH = 215,
			SY = 216,
			TW = 217,
			TJ = 218,
			TZ = 219,
			TH = 220,
			TL = 221,
			TG = 222,
			TK = 223,
			TO = 224,
			TT = 225,
			TN = 226,
			TR = 227,
			TM = 228,
			TC = 229,
			TV = 230,
			UG = 231,
			UA = 232,
			AE = 233,
			GB = 234,
			US = 235,
			UM = 236,
			UY = 237,
			UZ = 238,
			VU = 239,
			VE = 240,
			VN = 241,
			VG = 242,
			VI = 243,
			WF = 244,
			EH = 245,
			YE = 246,
			ZM = 247,
			ZW = 248,
			Unknown = 249
		};
	}
}
