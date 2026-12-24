#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ObjectNull : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ObjectNull", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T nullCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_nullCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetNullCount(int nullCount) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNullCount", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nullCount);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sout);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Read(BNM::IL2CPP::Il2CppObject* input, int binaryHeaderEnum) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, binaryHeaderEnum);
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
