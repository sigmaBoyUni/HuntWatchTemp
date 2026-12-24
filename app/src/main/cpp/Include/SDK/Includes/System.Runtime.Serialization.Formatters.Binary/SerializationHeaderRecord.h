#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class SerializationHeaderRecord : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "SerializationHeaderRecord", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T binaryFormatterMajorVersion() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryFormatterMajorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_binaryFormatterMajorVersion(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("binaryFormatterMajorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T binaryFormatterMinorVersion() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryFormatterMinorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_binaryFormatterMinorVersion(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("binaryFormatterMinorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryHeaderEnum */
						template <typename T = int> T binaryHeaderEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryHeaderEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryHeaderEnum */
						void set_binaryHeaderEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("binaryHeaderEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T topId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("topId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_topId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("topId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T headerId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_headerId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("headerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T majorVersion() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("majorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_majorVersion(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("majorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T minorVersion() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_minorVersion(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minorVersion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sout);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T GetInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt32", 2);
							return __bnm__method__(buffer, index);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Read(BNM::IL2CPP::Il2CppObject* input) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Dump() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
