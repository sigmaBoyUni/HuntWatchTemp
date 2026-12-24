#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace HID {
			class HIDParser

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.HID", "HIDParser", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ParseReportDescriptor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* deviceDescriptor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseReportDescriptor", 2);
					return __bnm__method__(buffer, deviceDescriptor);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ParseReportDescriptor_1(void* /*POINTER*/ bufferPtr, int bufferLength, BNM::IL2CPP::Il2CppObject* deviceDescriptor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseReportDescriptor", 3);
					return __bnm__method__(bufferPtr, bufferLength, deviceDescriptor);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadData(int itemSize, void* /*POINTER*/ currentPtr, void* /*POINTER*/ endPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadData", 3);
					return __bnm__method__(itemSize, currentPtr, endPtr);
				}
				
			};
		}
	}
}
