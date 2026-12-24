#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace SocketServer {
		namespace Numeric {
			class BigInteger : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.SocketServer.Numeric", "BigInteger", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T maxLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxLength");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_maxLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxLength");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T primesBelow2000() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primesBelow2000");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_primesBelow2000(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("primesBelow2000");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T dataLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_dataLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dataLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Implicit(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Implicit_1(BNM::Types::ulong $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Implicit_2(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Implicit_3(BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Addition(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Addition", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Increment(Photon::SocketServer::Numeric::BigInteger* bi1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Increment", 1);
					return __bnm__method__(bi1);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Subtraction(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Subtraction", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Decrement(Photon::SocketServer::Numeric::BigInteger* bi1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Decrement", 1);
					return __bnm__method__(bi1);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Multiply(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Multiply", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_LeftShift(Photon::SocketServer::Numeric::BigInteger* bi1, int shiftVal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LeftShift", 2);
					return __bnm__method__(bi1, shiftVal);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T shiftLeft(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int shiftVal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shiftLeft", 2);
					return __bnm__method__(buffer, shiftVal);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_RightShift(Photon::SocketServer::Numeric::BigInteger* bi1, int shiftVal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_RightShift", 2);
					return __bnm__method__(bi1, shiftVal);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T shiftRight(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int shiftVal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shiftRight", 2);
					return __bnm__method__(buffer, shiftVal);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_OnesComplement(Photon::SocketServer::Numeric::BigInteger* bi1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_OnesComplement", 1);
					return __bnm__method__(bi1);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_UnaryNegation(Photon::SocketServer::Numeric::BigInteger* bi1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_UnaryNegation", 1);
					return __bnm__method__(bi1);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Equality(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Inequality(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_GreaterThan(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_GreaterThan", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_LessThan(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LessThan", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_GreaterThanOrEqual(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_GreaterThanOrEqual", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_LessThanOrEqual(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LessThanOrEqual", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T multiByteDivide(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2, Photon::SocketServer::Numeric::BigInteger* outQuotient, Photon::SocketServer::Numeric::BigInteger* outRemainder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("multiByteDivide", 4);
					return __bnm__method__(bi1, bi2, outQuotient, outRemainder);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T singleByteDivide(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2, Photon::SocketServer::Numeric::BigInteger* outQuotient, Photon::SocketServer::Numeric::BigInteger* outRemainder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("singleByteDivide", 4);
					return __bnm__method__(bi1, bi2, outQuotient, outRemainder);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Division(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Division", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_Modulus(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Modulus", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_BitwiseAnd(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_BitwiseAnd", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_BitwiseOr(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_BitwiseOr", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T op_ExclusiveOr(Photon::SocketServer::Numeric::BigInteger* bi1, Photon::SocketServer::Numeric::BigInteger* bi2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_ExclusiveOr", 2);
					return __bnm__method__(bi1, bi2);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T max(Photon::SocketServer::Numeric::BigInteger* bi) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bi);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T min(Photon::SocketServer::Numeric::BigInteger* bi) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bi);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T abs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString_1(int radix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radix);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToHexString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHexString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T ModPow(Photon::SocketServer::Numeric::BigInteger* exp, Photon::SocketServer::Numeric::BigInteger* n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModPow", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp, n);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T BarrettReduction(Photon::SocketServer::Numeric::BigInteger* x, Photon::SocketServer::Numeric::BigInteger* n, Photon::SocketServer::Numeric::BigInteger* constant) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BarrettReduction", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, n, constant);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T gcd(Photon::SocketServer::Numeric::BigInteger* bi) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("gcd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bi);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T GenerateRandom(int bits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRandom", 1);
					return __bnm__method__(bits);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T genRandomBits(int bits, BNM::IL2CPP::Il2CppObject* rand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("genRandomBits", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bits, rand);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T bitCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bitCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FermatLittleTest(int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FermatLittleTest", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](confidence);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RabinMillerTest(int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RabinMillerTest", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](confidence);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SolovayStrassenTest(int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SolovayStrassenTest", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](confidence);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T LucasStrongTest() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LucasStrongTest", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T LucasStrongTestHelper(Photon::SocketServer::Numeric::BigInteger* thisVal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LucasStrongTestHelper", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisVal);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isProbablePrime(int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isProbablePrime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](confidence);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isProbablePrime_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isProbablePrime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IntValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T LongValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LongValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Jacobi(Photon::SocketServer::Numeric::BigInteger* a, Photon::SocketServer::Numeric::BigInteger* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Jacobi", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> static T genPseudoPrime(int bits, int confidence, BNM::IL2CPP::Il2CppObject* rand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("genPseudoPrime", 3);
					return __bnm__method__(bits, confidence, rand);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T genCoPrime(int bits, BNM::IL2CPP::Il2CppObject* rand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("genCoPrime", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bits, rand);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T modInverse(Photon::SocketServer::Numeric::BigInteger* modulus) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modInverse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modulus);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setBit(BNM::Types::uint bitNum) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setBit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitNum);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T unsetBit(BNM::Types::uint bitNum) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unsetBit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitNum);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger */
				template <typename T = Photon::SocketServer::Numeric::BigInteger*> T sqrt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LucasSequence(Photon::SocketServer::Numeric::BigInteger* P, Photon::SocketServer::Numeric::BigInteger* Q, Photon::SocketServer::Numeric::BigInteger* k, Photon::SocketServer::Numeric::BigInteger* n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LucasSequence", 4);
					return __bnm__method__(P, Q, k, n);
				}
				/* @brief Orig Type: Photon.SocketServer.Numeric.BigInteger[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LucasSequenceHelper(Photon::SocketServer::Numeric::BigInteger* P, Photon::SocketServer::Numeric::BigInteger* Q, Photon::SocketServer::Numeric::BigInteger* k, Photon::SocketServer::Numeric::BigInteger* n, Photon::SocketServer::Numeric::BigInteger* constant, int s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LucasSequenceHelper", 6);
					return __bnm__method__(P, Q, k, n, constant, s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MulDivTest(int rounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MulDivTest", 1);
					return __bnm__method__(rounds);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RSATest(int rounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RSATest", 1);
					return __bnm__method__(rounds);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RSATest2(int rounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RSATest2", 1);
					return __bnm__method__(rounds);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SqrtTest(int rounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SqrtTest", 1);
					return __bnm__method__(rounds);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Main(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Main", 1);
					return __bnm__method__(args);
				}
				
			};
		}
	}
}
