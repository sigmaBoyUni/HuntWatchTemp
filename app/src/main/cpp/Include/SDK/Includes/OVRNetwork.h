#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRNetwork : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRNetwork", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxBufferLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxBufferLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxBufferLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxBufferLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxPayloadLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxPayloadLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxPayloadLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxPayloadLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T FrameHeaderMagicIdentifier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FrameHeaderMagicIdentifier");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_FrameHeaderMagicIdentifier(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("FrameHeaderMagicIdentifier");
			__bnm__field__.Set(value);
		}
		
		
	};
}
