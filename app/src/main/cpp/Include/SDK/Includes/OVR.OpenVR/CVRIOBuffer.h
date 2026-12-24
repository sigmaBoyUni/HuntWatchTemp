#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRIOBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRIOBuffer", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRIOBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRIOBuffer */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
			template <typename T = int> T Open(BNM::Structures::Mono::String* pchPath, int mode, BNM::Types::uint unElementSize, BNM::Types::uint unElements, BNM::IL2CPP::Il2CppObject* pulBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchPath, mode, unElementSize, unElements, pulBuffer);
			}
			/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
			template <typename T = int> T Close(BNM::Types::ulong ulBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulBuffer);
			}
			/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
			template <typename T = int> T Read(BNM::Types::ulong ulBuffer, BNM::Types::nuint pDst, BNM::Types::uint unBytes, BNM::IL2CPP::Il2CppObject* punRead) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulBuffer, pDst, unBytes, punRead);
			}
			/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
			template <typename T = int> T Write(BNM::Types::ulong ulBuffer, BNM::Types::nuint pSrc, BNM::Types::uint unBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulBuffer, pSrc, unBytes);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T PropertyContainer(BNM::Types::ulong ulBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropertyContainer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulBuffer);
			}
			
		};
	}
}
